// Berke Karagöz - 2023556050

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ============================================================================
// BINARY SEARCH TREE (BST) IMPLEMENTATION
// ============================================================================

// Definition of the Binary Search Tree Node
typedef struct bTree {
    int info;
    char message[100];
    struct bTree* left;
    struct bTree* right;
} BTREE;

// Global pointer for the root of the Binary Search Tree
BTREE* root = NULL;

// Allocates memory for a new node and reads data from the user
BTREE* readNode() {
    BTREE* newNode;
    newNode = (BTREE*)malloc(sizeof(BTREE));

    if (newNode == NULL)
        return NULL;

    printf("Enter info: ");
    scanf("%d", &(newNode->info));
    printf("Enter message: ");
    scanf("%s", newNode->message);

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Inserts a new node into the Binary Search Tree
void insert(BTREE* treeRoot, BTREE* newNode) {
    if (treeRoot == NULL) {
        root = newNode; // If the tree is empty, insert into the root node
    }
    else {
        if (newNode->info < treeRoot->info) {
            // Continue with the left subtree
            if (treeRoot->left == NULL)
                treeRoot->left = newNode;
            else
                insert(treeRoot->left, newNode);
        }
        else {
            // Continue with the right subtree
            if (treeRoot->right == NULL)
                treeRoot->right = newNode;
            else
                insert(treeRoot->right, newNode);
        }
    }
}

// Pre-order traversal of the tree (Root, Left, Right)
void traverse(BTREE* treeRoot) {
    if (treeRoot != NULL) {
        printf("%d %s\n", treeRoot->info, treeRoot->message);
        traverse(treeRoot->left);
        traverse(treeRoot->right);
    }
}

// Searches for a specific item in the tree
BTREE* search(BTREE* treeRoot, int item) {
    while ((treeRoot != NULL) && (treeRoot->info != item)) {
        if (item < treeRoot->info)
            treeRoot = treeRoot->left;
        else
            treeRoot = treeRoot->right;
    }
    return treeRoot;
}

// Deletes a node from the Binary Search Tree
BTREE* delete(BTREE* treeRoot, int item) {
    BTREE* qa, * q, *