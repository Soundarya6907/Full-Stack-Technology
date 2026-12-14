#include <stdio.h>
#include <stdlib.h>
// Define the structure for an AVL tree node
struct Node {
   int key;
   struct Node* left;
   struct Node* right;
   int height;
};
// Function to get the height of a node
int height(struct Node* node) {
   if (node == NULL)
       return 0;
   return node->height;
}
// Function to create a new node
struct Node* createNode(int key) {
   struct Node* node = (struct Node*)malloc(sizeof(struct Node));
   node->key = key;
   node->left = NULL;
   node->right = NULL;
   node->height = 1; // New node is initially added at leaf
   return node;
}
// Function to get the balance factor of a node
int getBalance(struct Node* node) {
   if (node == NULL)
       return 0;
   return height(node->left) - height(node->right);
}
// Right rotation
struct Node* rotateRight(struct Node* y) {
   struct Node* x = y->left;
   struct Node* T2 = x->right;
   x->right = y;
   y->left = T2;
   y->height = 1 + (height(y->left) > height(y->right) ? height(y->left) : height(y->right));
   x->height = 1 + (height(x->left) > height(x->right) ? height(x->left) : height(x->right));
   return x;
}
// Left rotation
struct Node* rotateLeft(struct Node* x) {
   struct Node* y = x->right;
   struct Node* T2 = y->left;
   y->left = x;
   x->right = T2;
   x->height = 1 + (height(x->left) > height(x->right) ? height(x->left) : height(x->right));
   y->height = 1 + (height(y->left) > height(y->right) ? height(y->left) : height(y->right));
   return y;
}
// Insert a key into the AVL tree
struct Node* insert(struct Node* node, int key) {
   if (node == NULL)
       return createNode(key);
   if (key < node->key)
       node->left = insert(node->left, key);
   else if (key > node->key)
       node->right = insert(node->right, key);
   else
       return node; // Duplicate keys are not allowed
   // Update the height of this ancestor node
   node->height = 1 + (height(node->left) > height(node->right) ? height(node->left) : height(node->right));
   // Get the balance factor to check whether this node became unbalanced
   int balance = getBalance(node);
   // Perform rotations to balance the tree
   if (balance > 1 && key < node->left->key)
       return rotateRight(node);
   if (balance < -1 && key > node->right->key)
       return rotateLeft(node);
   if (balance > 1 && key > node->left->key) {
       node->left = rotateLeft(node->left);
       return rotateRight(node);
   }
   if (balance < -1 && key < node->right->key) {
       node->right = rotateRight(node->right);
       return rotateLeft(node);
   }
   return node;
}
// Inorder traversal of the AVL tree
void inorderTraversal(struct Node* root) {
   if (root != NULL) {
       inorderTraversal(root->left);
       printf("%d ", root->key);
       inorderTraversal(root->right);
   }
}
int main() {
   struct Node* root = NULL;
   root = insert(root, 10);
   root = insert(root, 20);
   root = insert(root, 30);
   root = insert(root, 40);
   root = insert(root, 50);
   printf("Inorder traversal of the AVL tree: ");
   inorderTraversal(root);
   return 0;
}
