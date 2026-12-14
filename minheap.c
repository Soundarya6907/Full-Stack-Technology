#include <stdio.h>
#include <stdlib.h>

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

void heapifyUp(Heap* h, int index)
{
   int parent = (index - 1) / 2;
   if (index > 0 && h->arr[parent] > h->arr[index])
    {
       int temp = h->arr[parent];
       h->arr[parent] = h->arr[index];
       h->arr[index] = temp;
       heapifyUp(h, parent);
   }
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
   heapifyUp(h, h->size - 1);
}

void heapifyDown(Heap* h, int index) {
   int left = 2 * index + 1;
   int right = 2 * index + 2;
   int smallest = index;
   if (left < h->size && h->arr[left] < h->arr[smallest])
       smallest = left;
   if (right < h->size && h->arr[right] < h->arr[smallest])
       smallest = right;
   if (smallest != index)
    {
       int temp = h->arr[index];
       h->arr[index] = h->arr[smallest];
       h->arr[smallest] = temp;
       heapifyDown(h, smallest);
   }
}

int extractMin(Heap* h)
{
   if (h->size == 0)
   {
       printf("Heap is empty\n");
       return -1;
   }
   int min = h->arr[0];
   h->arr[0] = h->arr[h->size - 1];
   h->size--;
   heapifyDown(h, 0);
   return min;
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
   printf("Extracted Min: %d\n", extractMin(h));
   printf("Heap after extraction: ");
   printHeap(h);
   return 0;
}
