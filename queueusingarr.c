#include <stdio.h>
#include <stdlib.h>
int q[10];
int front =-1, rear = -1;
int empty()
{
    return (front == -1);
}
int full()
{
    return (front == (rear+1)%10)
}
int dequeue(int ele)
{

    if(empty())
    {
        printf("Queue is empty");
        return;
    }
    else if( front != rear)
    {
        ele = q[front];
        front = (front+1)%maxsize;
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
        return;
    }
    if(front==-1)
        front =0;
    rear = (rear+1)%10;
    q[rear] = x;

}
void display()
{
    for(int i=front; (i!= rear+1)%10; i++)
    {

        print f("%d\t" ,  q[i]);
    }
}
int main()
{
    printf("HHH");
    return 0;
}
