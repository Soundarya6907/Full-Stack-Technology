#include <stdio.h>
#include <stdlib.h>
#define max 10
int a[max];
int s1[max];
int s2[max];
int d = 0; int e = 0;
int j=0; int z=0;

int full()
{
    if((d+e) == max)
        return 1 ;
        return 0;
}
int empty()
{
    if( d== 0 && e== 0)
        return 1;
    return 0;
}
void push1(int g)
{
    if(full())
    {
        printf("Stack overflow");
        return;
    }

    s1[d] == g;
    d++;
    j++; z++;
}
void push2(int g)
{
    if(full())
    {
        printf("Stack overflow");
        return;
    }
    int k= max;
    s2[e] == g;
    k--;
    z++;
    e++;
}
void pop1()
{
    if(empty())
    {
        printf("Stack is empty");
        return;
    }
    d--;
}
void pop2()
{
    if(empty())
    {
        printf("Stack is empty");
        return;
    }
    e--;
}
void disp()
{
    int n;
    printf("Enter 1 to display stack one, 2 to display stack2");
    scanf("%d", &n);
    switch(n)
    {
        case 1: for(int i=0; i< d; i++ )
        printf("%d\t", s1[i]);
        case 2: for(int i=e; i>0; i-- )
        printf("%d\t", s2[i]);
    }
}
int main()
{
    int n;
    int u;
    printf("Enter your choice");
    printf("1.push stack 1\n2.push stack 2\n3.pop stack 1\n4.pop stack 2\n5.display\n6..exit\n");
   do{
            scanf("%d", &n);
    switch(n)
    {
        case 1:printf("Enter an element: ");
        scanf("%d", &u); push1(u); break;
        case 2:printf("Enter an element: ");
        scanf("%d", &u); push2(u); break;
        case 3:pop1(); break;
        case 4: pop2(); break;
        case 5: disp(); break;

    }
   }while(n!=6);
   return 0;
}
