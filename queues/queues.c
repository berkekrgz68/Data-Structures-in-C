// Berke Karagöz - 2023556050
#include <stdio.h>
#include <stdlib.h>

// ============================================================================
// 1. A NAIVE ARRAY-BASED IMPLEMENTATION OF QUEUE
// ============================================================================

#define N_NAIVE 500         // Max number of elements that can be stored
int naive_Q[N_NAIVE];       // Queue array
int naive_last = 0;         // Initially queue is empty

// Inserts new element to the place which is pointed by last
int enqueueNaive(int item) {
    if (naive_last == N_NAIVE) {
        printf("Queue is full\n");
        return -1;
    }
    else {
        naive_Q[naive_last] = item;
        naive_last++;
        return 0;
    }
}

// Removes element from the 0th position and shifts all remaining elements left by 1
int dequeueNaive() {
    int item, i;

    if (naive_last == 0) {
        printf("Queue is empty\n");
        return -1;
    }
    else {
        item = naive_Q[0];

        // Shift left items in the queue by 1 position
        for (i = 1; i < naive_last; i++) {
            naive_Q[i - 1] = naive_Q[i];
        }

        naive_last--;
        return item;
    }
}

// ============================================================================
// 2. CIRCULAR ARRAY-BASED IMPLEMENTATION USING A COUNTER
// ============================================================================

#define N_CIRC 500
int circ_Q[N_CIRC];
int circ_front = 0, circ_last = 0, circ_count = 0;

// Inserts an element handling the wrap around
int enqueueCircular(int item) {
    if (circ_count >= N_CIRC) {
        printf("Queue is full\n");
        return -1;
    }
    else {
        circ_Q[circ_last] = item;
        circ_last = (circ_last + 1) % N_CIRC;
        circ_count++;
        return 0;
    }
}

// Removes an element handling the wrap around
int dequeueCircular() {
    int item;

    if (circ_count == 0) {
        printf("Queue is empty\n");
        return -1;
    }
    else {
        item = circ_Q[circ_front];
        circ_front = (circ_front + 1) % N_CIRC;
        circ_count--;
        return item;
    }
}

// ============================================================================
// 3. POINTER-BASED IMPLEMENTATION OF QUEUE (LINKED LIST)
// ============================================================================

// Definition