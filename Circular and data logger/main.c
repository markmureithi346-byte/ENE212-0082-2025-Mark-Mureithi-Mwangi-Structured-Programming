#include <stdio.h>

#define BUFFER_SIZE 5 /* Maximum number of stored sensor samples */

typedef struct {
    int data[BUFFER_SIZE]; /* Underlying fixed-size ring array */
    int write_idx;         /* Index where next incoming sample will be written */
    int count;             /* Current valid sample count (0 up to BUFFER_SIZE) */
} CircularLogger;

/* Reset logger state to empty */
void init_logger(CircularLogger *log) {
    log->write_idx = 0;
    log->count = 0;
}

/* Insert a sample, wrapping around and overwriting oldest data when full */
void insert_sample(CircularLogger *log, int value) {
    log->data[log->write_idx] = value;
    log->write_idx = (log->write_idx + 1) % BUFFER_SIZE; /* Advance circular write index */

    /* Increase count until buffer reaches capacity; afterward count stays BUFFER_SIZE */
    if (log->count < BUFFER_SIZE) {
        log->count++;
    }
}

/* Print all active samples from oldest to newest */
void print_chronological(const CircularLogger *log) {
    int i, idx;
    if (log->count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    /* Compute index of oldest sample; adding BUFFER_SIZE avoids negative modulo */
    int start = (log->write_idx - log->count + BUFFER_SIZE) % BUFFER_SIZE;
    printf("Samples (oldest to newest):");
    for (i = 0; i < log->count; i++) {
        idx = (start + i) % BUFFER_SIZE;
        printf(" %d", log->data[idx]);
    }
    printf("\n");
}

int main(void) {
    CircularLogger logger;
    init_logger(&logger);

    char cmd;
    int val;

    printf("Circular Data Logger (BUFFER_SIZE = %d)\n", BUFFER_SIZE);
    printf("Commands: 'i <int>' to insert sample, 'p' to print chronological, 'q' to quit\n");

    /* Command loop: insert ('i'), print ('p'), or quit ('q') */
    while (scanf(" %c", &cmd) == 1) {
        if (cmd == 'i' || cmd == 'I') {
            if (scanf("%d", &val) == 1) {
                insert_sample(&logger, val);
            }
        } else if (cmd == 'p' || cmd == 'P') {
            print_chronological(&logger);
        } else if (cmd == 'q' || cmd == 'Q') {
            break;
        }
    }

    return 0;
}
