#include<stdio.h>
#include<stdlib.h>
#define max 50
char stack[max];
int top = -1;
int preced(char ch)
{
    if(ch == '^')
        return 3;
    else if (ch == '+' || ch == '-')
        return 2;
    else if (ch == '*' || ch == '/')
        return 1;
        return 0;

}
int Operand(char ch)
{
    if((ch >= 'A' && ch<= 'Z') || (ch >= 'a' && ch<= 'z') || (ch>='0' && ch>='9'))
        return 1;
    return 0;
}
void push(char ch)
{
    stack[++top] = ch;
}
char pop()
{
    return stack[top--];
}
char peek()
{
    return stack[top];
}
int main()
{
    char pfix[max];
    char ifix[max];
    int i=0; int j=0;
    printf("enter infix expression");
    while((ifix[i] = getchar()) != "\n")
    {
       //scanf("%c", ifix[i]);
        i++;
    }
    for(int k=0;k<i; k++)
    {
        char ch = ifix[k];
        if(Operand(ch))
        {
            pfix[j++]= ch;
        }
        else if( ch == '(')
            push(ch);
        else if(ch == ')')
        {
            while(top!=-1 && peek()!= '(')
                    pfix[j++]= pop();
            pop();
        }
        else
        {
            while(top !=-1 && preced(peek())>= preced(ch))
                pfix[j++] = pop();
            push(ch);
        }
    }
    while(top != -1)
      {
          pfix[top]= pop();
          printf("%c", pfix[top--]);
      }
    return 0;
}
