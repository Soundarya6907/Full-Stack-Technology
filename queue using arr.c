#include <stdio.h>
#include <stdlib.h>
#define max 5
int q[max];
int front =-1, rear = -1;
int empty()
{
    return (front == -1);
}
int full()
{
    return (front == (rear+1)%max);
}
int dequeue()
{
    int ele;

    if(empty())
    {
        printf("Queue is empty");
        return -1;
    }
    else if( front != rear)
    {
        ele = q[front];
        front = (front+1)%max;
    }
    else
    {
            front =-1; rear = -1;
    }
    return ele;
}
int enqueue(int x)
{
    if(full())
    {
        printf("Queue is full");
        return -1;
    }
    if(front==-1)
        front =0;
    rear = (rear+1)%max;
    q[rear] = x;
    printf("Enqueued successfully");
    return x;
}
void display()
{
    int i= front;
    while( i != (rear+1))
    {
        printf("%d", q[i]);
        i = (i+1)%max;
    }
}
int main()
{
    int num = 1;
    int n; int n2;
    do
    {
        printf("\n\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\nenter you choiuce:  ");
        scanf("%d",&num);
        switch(num)
        {
            case 1: printf("Enter the element: ");
            scanf("%d", &n);
                enqueue(n);
                break;
            case 2:
                n2 = dequeue();
                printf("Dequeued element:\t%d", n2);

                break;
            case 3:
                printf("queue\n");
                display();
                break;
        }
    }while(num !=4);
    return 0;
}
