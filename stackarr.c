#include <stdio.h>
#include <stdlib.h>

int maxsize= 5;
int top;
top= -1;

void push(int ele, int s[])
{

    if(top<maxsize)
    {
        top= top+1;
        s[top]= ele;
    }
    else
        printf("Stack is full");
}

int stackfull(int s[])
{

    if(top== maxsize)
        return 1;
    else
    return 0;
}

void pop(int s[], int ele)
{

    if(top ==-1)
    printf("Stack is empty");
    if(ele == s[top])
    {
    top = top-1;
    maxsize = maxsize-1;
    }
}

void display(int a[])
{

    for(int i=0; i<maxsize; i++)
    {
        printf("%d\t", a[i]);
    }
}

int main()
{
    int s[maxsize];
    int x;
    printf("enter element to be pushed");
    scanf("%d", &x);
    push(x,s);
    int t=10;
    for(int i=0; i<maxsize; i++)
   {
       push(t,s);
       t = t+10;
   }
   display(s);
   printf("\n");
   pop(s,x);
   display(s);
    return 0;
}
