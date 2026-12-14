#include <stdio.h>
#include <stdlib.h>
#define max 5
int s[max]; int top =-1;
int empty()
{
     return(top==-1);
}
int full()
{
return (top == (max-1));
}
void push( int x)
{
if(full())
{
printf("Stack overflow");
return;
}
top = top+1;
s[top]= x;
}
int pop()
{
    if(empty())
    {
        printf("Stack is full");
        return -1;
    }
    int res = s[top];
    top = top-1;
    return res;
}
void display()
{
if(empty())
{
printf("Stack is empty");
return;
}
for(int i=top; i>=0; i--)
printf("%d\t", s[i]);
}
int main()
{
int num =1; int n; int n2;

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
                printf("popped element:\t%d", n2);

                break;
            case 3:
                printf("stack\n");
                display();
                break;
        }
    }while(num !=4);
}
