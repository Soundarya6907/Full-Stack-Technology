#include<stdio.h>
#include<stdlib.h>
#define max 100
int a[max];
int size=0;
void insert(int x)
{
    int i;
    i = ++size;
    while(i !=1 && a[i/2]>x)
    {
        a[i]= a[i/2];
        i = i/2;
    }
    a[i]= x;
}
int deletemin()
{
    int min,x,i,child;
    if(size==0)
    {

        printf("priority queue is empty");
        return -1;
    }
    min = a[1];
    x= a[i];
    i=1;
    child = 2*i;
    while(child <= size)
    {
        if(child<size && a[child+1]<a[child])
            child++;
        if (a[child]>=x)
            break;
        a[i]= a[child];
        i=child;
        child = 2*i;
        a[i]=x;
    }
    return  min;
}

int height()
{
    int h=0;
    int n= size;
    while(n>1)
    {
        n= n/2;
        n++;
    }
    return n;
}
void display()
{

    if(size==0)
    {

        printf("Min priority queue is empty");
        return;
    }
    printf("Min priority queue: \n");
    for(int i=1; i<=size; i++)
        printf ("%d  ", a[i]);
    printf("\n");
}
int main()
{
    int choice, x, deleted;
    choice =0;
    printf("Min Priority Queue\n");
    printf("1.Insert \n");
    printf("2.Delete Minimum \n");
    printf("3.Display \n");
    printf("4.Height \n");
    printf("5.Exit \n");
    while(choice != 5)
    {
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:printf("Enter value: ");
            scanf("%d", &x);
            break;
            case 2: deleted = deletemin();
            if(deleted != -1)
                printf("Deleted element: %d\n", deleted);
            break;
            case 3: display();
            break;
            case 4: printf("Height: %d\n", height());
            break;
            case 5: return 0;
            default: printf("Invalid choice ");
        }
    }
    return 0;
}
