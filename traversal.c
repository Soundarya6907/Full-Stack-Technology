#include <stdio.h>
#include <stdlib.h>

typedef struct tree
{
    int data;
    struct tree *left;
    struct tree *right;
    struct tree *next;
}tree;

tree *insert (tree *t, int key)
{
    if(t == NULL)
    {
        t = (tree *)malloc(sizeof(tree));
        t->data = key;
        t->right = NULL;
        t->left = NULL;
        return t;
    }
    else if(t->data> key)
        t->left = insert(t->left,key);
    else if(t->data<key)
        t->right = insert(t->right,key);
    return t;
}
tree *delete( tree *t, int key)
{
    if(t == NULL)
    {
        printf("Tree is empty");
    }
    if(t->data>key)
        t->left = delete(t->left, key);
    else if(t->data<key)
        t->right = delete(t->right, key);
    else
    {
        // no child
        if(t->right==NULL && t->left==NULL)
        {
            free(t);
            return t;
        }

        //no right child
        else if(t->left==NULL)
        {
            tree *temp = t;
            t=t->right;
            free(temp);
        }

        //no left child
        else if(t->right==NULL)
        {
            tree *temp=t;
            t=t->left;
            free(temp);
        }
        else
        {

            tree *temp = min(t->right);
            while(temp->left != NULL)
                temp = temp->left;
            t->data = temp->data;
            t->right = delete(t->right, t->data);
        }

    else
    {
        if(t->left != NULL && t->right!= NULL)
        {

            temp =
        }
    }
    return t;
}
void inorder( tree *t)
{
    if(t!= NULL)
    {
         inorder(t->left);
        printf("%d\t", t->data);
        inorder(t->right);
    }
}
void preorder( tree *t)
{
    if(t!= NULL)
    {
        printf("%d\t", t->data);
        preorder(t->left);
        preorder(t->right);
    }
}
void postorder( tree *t)
{
    if(t!= NULL)
    {
        postorder(t->left);
        postorder(t->right);
        printf("%d\t", t->data);
    }
}
tree *min(tree *t)
{
    if(t== NULL)
        return NULL;
    else if(t->left == NULL)
        return t;
    else if(t->left != NULL)
        return (min(t->left));
}
tree *max(tree *t)
{
    if(t== NULL)
        return NULL;
    else if(t->right == NULL)
        return t;
    else if(t->right != NULL)
        return (min(t->right));
}
tree *search(int x, tree *t)
{
    if(t==NULL)
        return NULL;
    else if(x< t->data)
        return search (x, t->left);
    else if(x>t->data)
        return search(x, t->right);
    return t;
}
int main()
{
    tree *t=NULL;
    t = insert(t,50);
    t = insert(t,30);
    t = insert(t,70);
    t = insert(t,20);
    t = insert(t,40);
    t = insert(t,60);
    t = insert(t,80);
    t = insert(t,90);
    printf("\nInorder: ");
    inorder(t);
    printf("\nPreorder: ");
    preorder(t);
    printf("\nPostorder: ");
    postorder(t);
    t = delete(t,50);
    printf("\n\nAfter deleting 50");
    printf("\nInorder: ");
    inorder(t);
    printf("\nPreorder: ");
    preorder(t);
    printf("\nPostorder: ");
    postorder(t);
    return 0;

}
