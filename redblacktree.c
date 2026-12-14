
#include <stdio.h>
#include <stdlib.h>

// Define RED and BLACK as two distinct integer variables/constants
#define RED 0
#define BLACK 1

struct Node {
    int data;
    int color; // Uses the distinct RED and BLACK constants
    struct Node *left, *right, *parent;
};

// Create a new node
struct Node* createNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->color = RED; // New nodes are always red initially
    node->left = node->right = node->parent = NULL;
    return node;
}

// Left Rotate
void rotateLeft(struct Node** root, struct Node* x) {
    struct Node* y = x->right;
    x->right = y->left;
    if (y->left != NULL)
        y->left->parent = x;
    y->parent = x->parent;
    if (x->parent == NULL)
        *root = y;
    else if (x == x->parent->left)
        x->parent->left = y;
    else
        x->parent->right = y;
    y->left = x;
    x->parent = y;
}

// Right Rotate
void rotateRight(struct Node** root, struct Node* y) {
    struct Node* x = y->left;
    y->left = x->right;
    if (x->right != NULL)
        x->right->parent = y;
    x->parent = y->parent;
    if (y->parent == NULL)
        *root = x;
    else if (y == y->parent->right)
        y->parent->right = x;
    else
        y->parent->left = x;
    x->right = y;
    y->parent = x;
}

// Fix violations after insertion
void fixInsert(struct Node** root, struct Node* z) {
    while (z != *root && z->parent->color == RED) {
        struct Node* grandparent = z->parent->parent;

        if (z->parent == grandparent->left) {
            struct Node* uncle = grandparent->right;
            // Case 1: Uncle is RED (Recoloring)
            if (uncle != NULL && uncle->color == RED) {
                z->parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;
                z = grandparent;
            } else {
                // Case 2: z is right child (Left Rotation needed)
                if (z == z->parent->right) {
                    z = z->parent;
                    rotateLeft(root, z);
                }
                // Case 3: z is left child (Right Rotation + Recoloring)
                z->parent->color = BLACK;
                grandparent->color = RED;
                rotateRight(root, grandparent);
            }
        } else {
            struct Node* uncle = grandparent->left;
            // Case 1 symmetric: Uncle is RED (Recoloring)
            if (uncle != NULL && uncle->color == RED) {
                z->parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;
                z = grandparent;
            } else {
                // Case 2 symmetric: z is left child (Right Rotation needed)
                if (z == z->parent->left) {
                    z = z->parent;
                    rotateRight(root, z);
                }
                // Case 3 symmetric: z is right child (Left Rotation + Recoloring)
                z->parent->color = BLACK;
                grandparent->color = RED;
                rotateLeft(root, grandparent);
            }
        }
    }
    (*root)->color = BLACK;
}

// Standard BST Insert
void insert(struct Node** root, int data) {
    struct Node* z = createNode(data);
    struct Node* y = NULL;
    struct Node* x = *root;

    while (x != NULL) {
        y = x;
        if (z->data < x->data)
            x = x->left;
        else
            x = x->right;
    }

    z->parent = y;
    if (y == NULL)
        *root = z;
    else if (z->data < y->data)
        y->left = z;
    else
        y->right = z;

    if (z->parent == NULL) {
        z->color = BLACK;
        return;
    }

    if (z->parent->parent == NULL)
        return;

    fixInsert(root, z);
}

// In-order traversal to print the tree
void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d (%s)\n", root->data, root->color == RED ? "RED" : "BLACK");
    inorder(root->right);
}

int main() {
    struct Node* root = NULL;

    // Inserting values
    insert(&root, 10);
    insert(&root, 20);
    insert(&root, 30);
    insert(&root, 15);

    printf("In-order Traversal of Red-Black Tree:\n");
    inorder(root);

    return 0;
}

