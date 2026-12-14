#include<stdio.h>
#include <stdlib.h>

struct node
{

    int data;
    struct node *next;
};
struct node *head= NULL;
void insertfront()
{
    struct node *newnode;
    newnode = (struct *newnode)malloc(sizeof(struct newnode));
    printf("enter data");
    scanf("%d", &newnode->data);
    newnode->next = head;
    head = newnode;
    printf("Inserted successfully\n");
}
void insetend(struct node *head, int x)
{


        struct node *newnode, *temp;
        newnode= (struct newnode*)malloc(sizeof(struct newnode));
        printf("Enter data");
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        if(head = NULL)
        head newnode;
    else{
        struct node *temp;
        temp= head;
        while(temp->next != NULL)
        {

            temp = temp->next;
            temp->next = newnode;
        }
    }
}
void insertval()
{
    int pos, i;
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data");
    scanf("%d", &newnode->data);
    temp = head;
    for(int i=1; i <pos; i++)
        temp = temp->next;
    if(temp== NULL)
    {

        printf("invalid pos");
        free (newnode);
        return;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    printf("Inserted successfully\n");
    }

void display(struct node *head)
{
    struct node *temp;
    temp= head;
    while(temp != NULL)
    {
        printf("%d\t", temp->dta;)
    temp = temp->next;
    }
}

int main()
{

    struct node *head;
    struct node *n;

}
