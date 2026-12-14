#include<stdio.h>
#inlcude <stdlib.h>

// red black tree
struct Node
{
    int data;
    int clr;
    struct rbtree left;
    struct rbtree right;
};
struct Node* createNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->color = RED;
    node->left = node->right = node->parent = NULL;
    return node;
}
