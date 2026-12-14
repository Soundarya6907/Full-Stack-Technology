#include <stdio.h>
#include <stdlib.h>
#define max 10
int size = 0;
int a[max];
/*
typedef struct Heap
{
   int *arr;
   int size;
   int capacity;
} Heap;

Heap* createHeap(int capacity)
{
   Heap* h = (Heap*)malloc(sizeof(Heap));
   h->size = 0;
   h->capacity = capacity;
   h->arr = (int*)malloc(capacity * sizeof(int));
   return h;
}

void insert(Heap* h, int data)
{
   if (h->size == h->capacity)
   {
       printf("Heap overflow\n");
       return;
   }
   h->arr[h->size] = data;
   h->size++;

}

void printHeap(Heap* h)
{
   for (int i = 0; i < h->size; i++)
       printf("%d ", h->arr[i]);

   printf("\n");
}

int main()
{
   int capacity = 10;
   Heap* h = createHeap(capacity);
   insert(h, 9);
   insert(h, 5);
   insert(h, 6);
   insert(h, 2);
   insert(h, 3);
   printf("Heap elements: ");
   printHeap(h);
   return 0;
}
*/
void insert ( int x)
{
    int i=++size;
    if(size>=max)
    {

        printf("Array is full");
        return;
    }
    while(a[i/2]>x)
    {
        a[i]=a[i/2];
        i=i/2;
    }
    a[i]=x;
}

void Delete()
{
    if(size==0)
    {

        printf("Empty");
        return;
    }
    a[1]= a[size];
    size--;
    int i=0;
    while(i*2<size)
    {
        int left = i*2;
        int right = i*2+1;
        int s=0;
        if(a[left]<a[right])
        {
            s= left;
        }
        else
            s= right;
        if(a[i]> a[s])
        {
                int temp= a[i];
                a[i]= a[s];
                a[s]= temp;
        }
        i= s;
    }

}

void display()
{
    for(int i=1; i<=size; i++)
    {
        printf("%d\t", a[i]);
    }
    printf("\n");
}

int main()
{
    int n, x;
    n=0;
    while (n!=3)
    {
        printf("1.insert\n2.display\n3.exit\n");
        printf("Enter your choice : ");
        scanf("%d", &n);
        switch(n)
        {
        case 1: printf("enter the element to insert : ");
        scanf("%d", &x);
        insert(x);
        break;
        case 2: display();
        break;
        case 3: return 0;
        break;
        case 4: Delete();
        break;
        }

}
  return 0;
}
