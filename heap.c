#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int heap[MAX];
int heapSize = 0;


void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void insert(int value) {
    if (heapSize >= MAX) {
        printf("Heap overflow! Cannot insert more elements.\n");
        return;
    }

    heap[heapSize] = value;
    int current = heapSize;
    heapSize++;

    while (current > 0 && heap[(current - 1) / 2] < heap[current]) {
        swap(&heap[(current - 1) / 2], &heap[current]);
        current = (current - 1) / 2;
    }
}

void heapifyDown(int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < heapSize && heap[left] > heap[largest])
        largest = left;
    if (right < heapSize && heap[right] > heap[largest])
        largest = right;

    if (largest != index) {
        swap(&heap[index], &heap[largest]);
        heapifyDown(largest);
    }
}

void deleteRoot() {
    if (heapSize <= 0) {
        printf("Heap underflow! No elements to delete.\n");
        return;
    }

    printf("Deleted root: %d\n", heap[0]);
    heap[0] = heap[heapSize - 1];
    heapSize--;
    heapifyDown(0);
}

void displayHeap() {
    if (heapSize == 0) {
        printf("Heap is empty.\n");
        return;
    }
    printf("Heap elements: ");
    for (int i = 0; i < heapSize; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Max Heap Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete Root\n");
        printf("3. Display Heap\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                if (scanf("%d", &value) != 1) {
                    printf("Invalid input. Please enter an integer.\n");
                    while (getchar() != '\n');
                    continue;
                }
                insert(value);
                break;
            case 2:
                deleteRoot();
                break;
            case 3:
                displayHeap();
                break;
            case 4:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}
