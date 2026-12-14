#include <stdio.h>
#include <stdlib.h>
struct stack
{
    int data;
    struct stack* next;
};
struct stack* top = NULL;
int empty()
{
    return (top == NULL);
}
void push(int x)
{
    struct stack* temp;
    temp = (struct stack*)malloc(sizeof(struct stack));
    if(empty())
    {
        temp->data = x;
        temp->next = NULL;
        top = temp;
        return;
    }
    temp->data=x;
    temp->next=top;
    top = temp;
}

int pop()
{
    if(empty())
    {
        printf("stack is empty\n");
        return -1;
    }
    struct stack* temp;
    temp = (struct stack*)malloc(sizeof(struct stack));
    temp = top->data;
   // printf("%d\t", temp);
    top = top->next;
    return temp;
}

void display()
{
    if(empty())
    {
        printf("Stack is empty");
        return;
    }
    struct stack *temp;
    temp = top;
    while(temp != NULL)
    {
        temp = temp->next;
        printf("%d\t", temp->data);
    }
}
int main()
{
    int num, n;
    int n2;
    do
    {
        printf("\n\n1.Push\n2.Pop\n3.Display\n4.Exit\nenter you choice:  ");
        scanf("%d",&num);
        switch(num)
        {
            case 1: printf("Enter the element: ");
                 scanf("%d", &n);
                push(n);
                break;
            case 2:
                n2 = pop();
                printf("popped element:\t%d", &n2);
                break;
            case 3:
                printf("stack\n");
                display();
                break;
        }
    }while(num !=4);
    return 0;
}
