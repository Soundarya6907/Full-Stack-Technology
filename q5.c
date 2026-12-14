#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Deque
{
    struct Node *front;
    struct Node *rear;
};

void initialize(struct Deque *d)
{
    d->front = NULL;
    d->rear = NULL;
}

/* push: insert at front */
void push(int x, struct Deque *d)
{
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->prev = NULL;
    newNode->next = d->front;

    if (d->front == NULL)
    {
        d->front = newNode;
        d->rear = newNode;
    }
    else
    {
        d->front->prev = newNode;
        d->front = newNode;
    }
}

/* pop: remove from front */
int pop(struct Deque *d)
{
    struct Node *temp;
    int value;

    if (d->front == NULL)
    {
        printf("Deque is empty\n");
        return -1;
    }

    temp = d->front;
    value = temp->data;

    d->front = d->front->next;

    if (d->front == NULL)
        d->rear = NULL;
    else
        d->front->prev = NULL;

    free(temp);

    return value;
}

/* inject: insert at rear */
void inject(int x, struct Deque *d)
{
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->next = NULL;
    newNode->prev = d->rear;

    if (d->rear == NULL)
    {
        d->front = newNode;
        d->rear = newNode;
    }
    else
    {
        d->rear->next = newNode;
        d->rear = newNode;
    }
}

/* eject: remove from rear */
int eject(struct Deque *d)
{
    struct Node *temp;
    int value;

    if (d->rear == NULL)
    {
        printf("Deque is empty\n");
        return -1;
    }

    temp = d->rear;
    value = temp->data;

    d->rear = d->rear->prev;

    if (d->rear == NULL)
        d->front = NULL;
    else
        d->rear->next = NULL;

    free(temp);

    return value;
}

void display(struct Deque *d)
{
    struct Node *temp = d->front;

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    struct Deque d;

    initialize(&d);

    push(20, &d);
    push(10, &d);
    inject(30, &d);
    inject(40, &d);

    printf("Deque: ");
    display(&d);

    printf("Pop: %d\n", pop(&d));
    printf("Eject: %d\n", eject(&d));

    printf("After deletion: ");
    display(&d);

    return 0;
}
