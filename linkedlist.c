#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int isEmpty(struct node *head)
{
    if (head == NULL)
        return 1;
    else
        return 0;
}


struct node* insertend(struct node *head, int x)
{
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;
    newNode->next = NULL;

    if (isEmpty(head))
    {
        return newNode;
    }
    else
    {
        struct node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
        return head;
    }
}

struct node* insertfront(struct node *head, int x)
{
    struct node *n = (struct node*)malloc(sizeof(struct node));
    n->data = x;
    n->next = head;
    return n;
}

void insertByData( struct node *head, int data, int dataval)
{
    node *temp;
    temp = head;
    while(temp->data != dataval)
        temp = temp->next;
    struct node *n;
    n= (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->next = temp->next;
    temp->next =n;
}

void search(struct node *head, int x)
{
    struct node *temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == x)
        {
            printf("Element %d found at position %d\n", x, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }

    printf("Element %d not found in the list\n", x);
}
void display(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct node *head = NULL;

    head = insertend(head, 10);
    head = insertend(head, 20);
    head = insertfront(head, 5);

    printf("Updated Linked List: ");
    display(head);

    return 0;
}
