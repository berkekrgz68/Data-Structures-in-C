// Berke Karagöz - 2023556050
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

 // ============================================================================
 // 1. SINGLY LINKED LIST OPERATIONS
 // ============================================================================

 // Definition of the Singly Linked List Node
typedef struct linkedList {
    int info;
    char message[100];
    struct linkedList* next;
} SIMPLE_LIST;

// Global pointers for the Singly Linked List
SIMPLE_LIST* s_first = NULL;
SIMPLE_LIST* s_last = NULL;

// Insert a new element at the end of the singly linked list
int insertSingly(SIMPLE_LIST* p) {
    if (s_first != NULL) {
        s_last->next = p;
        p->next = NULL;
        s_last = p;
    }
    else {
        s_first = p;
        s_last = p;
        p->next = NULL;
    }
    return 0;
}

// Traverse and display the singly linked list
int displaySinglyList() {
    SIMPLE_LIST* p = s_first;
    if (p == NULL) {
        printf("Singly List is empty\n");
        return -1;
    }
    while (p != NULL) {
        printf(" %d %s \n", p->info, p->message);
        p = p->next;
    }
    return 0;
}

// Search for a node sequentially in the singly linked list
SIMPLE_LIST* searchSingly(int key) {
    SIMPLE_LIST* p = s_first;
    while (p) {
        if (p->info == key)
            return p;
        p = p->next;
    }
    return NULL;
}

// Delete a node from the singly linked list
SIMPLE_LIST* deleteSingly(int key) {
    SIMPLE_LIST* p = s_first, * previous = NULL;

    // Search for the element to be deleted
    while (p) {
        if (key == p->info) break;
        previous = p;
        p = p->next;
    }

    if (p != NULL) { // If found
        if (previous == NULL) { // If first element will be deleted
            if (s_first == s_last) { // If list has one element
                s_first = NULL;
                s_last = NULL;
            }
            else {
                s_first = s_first->next;
            }
        }
        else { // Delete from middle or last
            previous->next = p->next;
            if (previous->next == NULL) { // Last element is deleted
                s_last = previous;
            }
        }
        free(p);
        return p;
    }
    else {
        return NULL; // Not found
    }
}


// ============================================================================
// 2. DOUBLY LINKED LIST  OPERATIONS
// ============================================================================

// Definition of the Doubly Linked List Node
typedef struct doubly_list {
    int info;
    char message[100];
    struct doubly_list* previous;
    struct doubly_list* next;
} DLIST;

// Global pointers for the Doubly Linked List
DLIST* d_first = NULL;
DLIST* d_last = NULL;

// Insert a new element at the end of the doubly linked list
int insertDoubly(DLIST* p) {
    if (d_first != NULL) { // If list is not empty
        d_last->next = p;
        p->previous = d_last;
        p->next = NULL;
        d_last = p;
    }
    else { // If list is empty
        d_first = p;
        d_last = p;
        d_first->previous = NULL;
        d_last->next = NULL;
    }
    return 0;
}

// Traverse and display the doubly linked list
int displayDoublyList() {
    DLIST* p = d_first;
    if (p == NULL) {
        printf("Doubly List is empty\n");
        return -1;
    }
    while (p) {
        printf("%d %s\n", p->info, p->message);
        p = p->next;
    }
    return 0;
}

// Search for an element in the doubly linked list
DLIST* searchDoubly(int key) {
    DLIST* p = d_first;
    while (p) {
        if (key == p->info)
            return p;
        p = p->next;
    }
    return NULL;
}

// Delete an element from the doubly linked list
DLIST* deleteDoubly(int key) {
    DLIST* p = searchDoubly(key);

    if (p == NULL) {
        printf("The element to be deleted is not in the list\n");
        return NULL;
    }

    if (p == d_first) { // Delete the first element
        if (d_first == d_last) { // List has 1 element
            d_first = NULL;
            d_last = NULL;
        }
        else { // List has more than one element
            d_first = p->next;
            d_first->previous = NULL;
        }
    }
    else {
        if (p == d_last) { // Delete from last
            d_last = p->previous;
            d_last->next = NULL;
        }
        else { // Delete from middle
            p->previous->next = p->next;
            p->next->previous = p->previous;
        }
    }
    free(p);
    return p;
}

