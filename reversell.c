#include <stdio.h>
#include <stdlib.h>
struct stack
{
    int data;
    struct stack *next;
};
struct stack *top = NULL;
struct stack *top1 = NULL;
struct stack *head;

struct stack *push(int n, struct stack *s)
{
    struct stack *temp;
    temp = (struct stack*)malloc(sizeof(struct stack));
    if(s== NULL)
    {
        temp->data =n;
        temp->next = NULL;
        s= temp;
        return s;
    }
    temp->data =n;
    temp->next = s;
    s= temp;
    return s;
}
 struct stack *t;

struct stack *rev(struct stack *s)
{
   if(t== NULL)
     t = (struct stack*)malloc(sizeof(struct stack));
    s= head;
    while(s->next !=NULL)
    {
        s= s->next;
    }
    t ->data = s->data;
   t = t->next;
    return (rev(s));
}
struct stack *pop(struct stack *s)
{
    if(s==NULL)
    {
        printf("Stack is empty");
        return s;
    }
        s= s->next;
        return s;
}
void disp(struct stack *s)
{

    struct stack *t1= s;
    while(t1!=NULL)
    {
        printf("%d-->", t->data);
        t1 = t1 -> next;
    }

}
int main()
{
    int n;
    printf("Enter 5 elements");
    for(int i=0; i<5; i++)
    {
        scanf("%d,&n");
        top=push(n,top);
    }
    disp(top);
    rev(t);
    disp(t);
    return 0;
}
