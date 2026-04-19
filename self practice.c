#include <stdio.h>
#include <stdlib.h>

// Structure for a tree node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

int main() {
    // Manually creating nodes
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    printf("Binary Tree constructed successfully!\n\n");

    // Print all nodes manually
    printf("Root: %d\n", root->data);
    printf("Left child of Root: %d\n", root->left->data);
    printf("Right child of Root: %d\n", root->right->data);
    printf("Left child of %d: %d\n", root->left->data, root->left->left->data);
    printf("Right child of %d: %d\n", root->left->data, root->left->right->data);
    printf("Left child of %d: %d\n", root->right->data, root->right->left->data);
    printf("Right child of %d: %d\n", root->right->data, root->right->right->data);

    return 0;
}
