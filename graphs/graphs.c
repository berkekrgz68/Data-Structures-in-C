// Berke Karagöz - 2023556050
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// ============================================================================
// GRAPH DATA STRUCTURES
// ============================================================================

// Definition of an adjacency list node
typedef struct node {
    int val;
    struct node* next;
} NODE;

// Definition of the graph
typedef struct graph {
    NODE* edges[MAX];
    int n; // Number of nodes
} GRAPH;

// Adds a directed edge from 'from' to 'to'
void add_edge(GRAPH* g, int from, int to) {
    NODE* p = (NODE*)malloc(sizeof(NODE));
    if (p == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    p->val = to;
    p->next = g->edges[from];
    g->edges[from] = p;
}

// Initializes the graph by setting all edge pointers to NULL
void init_graph(GRAPH* g, int nodes) {
    g->n = nodes;
    for (int i = 0; i < MAX; i++) {
        g->edges[i] = NULL;
    }
}

// ============================================================================
// QUEUE IMPLEMENTATION FOR BFS
// ============================================================================

typedef struct {
    int data[MAX];
    int front;
    int rear;
} QUEUE;

void init_queue(QUEUE* q) {
    q->front = 0;
    q->rear = 0;
}

void enqueue(QUEUE* q, int val) {
    if (q->rear < MAX) {
        q->data[q->rear++] = val;
    }
}

int dequeue(QUEUE* q) {
    if (q->front < q->rear) {
        return q->data[q->front++];
    }
    return -1;
}

int isEmpty(QUEUE* q) {
    return q->front == q->rear;
}

// ============================================================================
// BREADTH-FIRST SEARCH (BFS)
// ============================================================================

// Traverses the graph level by level starting from the 'start' node
void bfs(GRAPH* g, int start) {
    int visited[MAX] = { 0 }; // 0 initializes all elements to false
    QUEUE q;
    init_queue(&q);

    enqueue(&q, start);
    visited[start] = 1;

    printf("BFS Traversal: ");
    while (!isEmpty(&q)) {
        int curr = dequeue(&q);
        printf("%d ", curr);

        NODE* p = g->edges[curr];
        while (p != NULL) {
            if (!visited[p->val]) {
                enqueue(&q, p->val);
                visited[p->val] = 1;
            }
            p = p->next;
        }
    }
    printf("\n");
}

// ============================================================================
// DEPTH-FIRST SEARCH (DFS)
// ============================================================================

// Recursive helper function for DFS
void dfs_recursive(GRAPH* g, int curr, int visited[]) {
    // Mark the current node as visited and print it
    visited[curr] = 1;
    printf("%d ", curr);

    // Traverse all adjacent vertices of the current node
    NODE* p = g->edges[curr];
    while (p != NULL) {
        if (!visited[p->val]) {
            dfs_recursive(g, p->val, visited);
        }
        p = p->next;
    }
}

// Traverses the graph by going as deep as possible starting from 'start' node
void dfs(GRAPH* g, int start) {
    int visited[MAX] = { 0 }; // Initialize visited array for DFS

    printf("DFS Traversal: ");
    dfs_recursive(g, start, visited);
    printf("\n");
}