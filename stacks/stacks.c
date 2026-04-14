// Berke Karagöz - 2023556050

// ============================================================================
// 1. ARRAY-BASED STACK IMPLEMENTATION
// ============================================================================
#include <stdio.h>
#define N 500  // Max number of elements the stack can hold

int S[N];      // Stack of integers
int sp = 0;    // Stack pointer, shows the place for insertion

// Insert an element to the top of the stack
int pushArray(int item) {
    if (sp >= N) {
        printf("Stack is full, no insertion is possible\n");
        return -1;
    }
    else {
        S[sp] = item;
        sp++;
        return 0;
    }
}

// Remove and return an element from the top of the stack
int popArray() {
    if (sp <= 0) {
        printf("Stack is empty\n");
        // Assuming stack has positive integers
        return -1;
    }
    else {
        sp--;
        return S[sp];
    }
}

// Empty the array-based stack
void resetArray() {
    sp = 0;
}

// ============================================================================
// 2. LINKED LIST-BASED STACK IMPLEMENTATION
// ============================================================================

// Definition of the Linked List Stack Node
typedef struct s {
    int item;
    struct s* next;
} STACK;

STACK* ll_sp = NULL; // Stack pointer for linked list implementation

// Insert an element to the top of the stack
int pushLinkedList(int item) {
    STACK* p;
    p = (STACK*)malloc(sizeof(STACK));

    if (p == NULL) {
        printf("Error, not enough memory\n");
        return -1;
    }
    else {
        p->item = item;
        p->next = ll_sp;
        ll_sp = p;
        return 0;
    }
}

// Remove and return an element from the top of the stack
int popLinkedList() {
    STACK* p;
    int i;

    if (ll_sp == NULL) {
        printf("Stack is empty\n");
        return -1;
    }
    else {
        p = ll_sp;
        i = ll_sp->item;
        ll_sp = ll_sp->next;
        free(p);
        return i;
    }
}

// Empty the linked list-based stack
void resetLinkedList() {
    STACK* p;
    while (ll_sp != NULL) {
        p = ll_sp;
        ll_sp = ll_sp->next;
        free(p);
    }
}

// Return the address of the top element
STACK* top() {
    return ll_sp;
}

// Return the number of elements in the stack
int size() {
    STACK* p;
    int i = 0;
    p = ll_sp;

    while (p) {
        i++;
        p = p->next;
    }
    return i;
}

// Indicate whether the stack is empty (Returns NULL if empty)
STACK* isEmpty() {
    return ll_sp;
}