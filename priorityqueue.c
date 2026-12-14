#include <stdio.h>
#include <stdlib.h>

#define MAX 10  // Maximum number of elements in the priority queue

// Structure for Priority Queue
typedef struct {
    int data[MAX];
    int size;
} PriorityQueue;

// Function prototypes
void initQueue(PriorityQueue *pq);
int isEmpty(PriorityQueue *pq);
int isFull(PriorityQueue *pq);
void enqueue(PriorityQueue *pq, int value);
int dequeue(PriorityQueue *pq);
void display(PriorityQueue *pq);
void swap(int *a, int *b);
void heapifyUp(PriorityQueue *pq, int index);
void heapifyDown(PriorityQueue *pq, int index);

// Initialize the queue
void initQueue(PriorityQueue *pq) {
    pq->size = 0;
}

// Check if queue is empty
int isEmpty(PriorityQueue *pq) {
    return pq->size == 0;
}

// Check if queue is full
int isFull(PriorityQueue *pq) {
    return pq->size == MAX;
}

// Insert element into priority queue
void enqueue(PriorityQueue *pq, int value) {
    if (isFull(pq)) {
        printf("Error: Priority Queue is full.\n");
        return;
    }
    pq->data[pq->size] = value;
    heapifyUp(pq, pq->size);
    pq->size++;
}

// Remove and return highest priority element
int dequeue(PriorityQueue *pq) {
    if (isEmpty(pq)) {
        printf("Error: Priority Queue is empty.\n");
        return -1; // Error code
    }
    int root = pq->data[0];
    pq->data[0] = pq->data[pq->size - 1];
    pq->size--;
    heapifyDown(pq, 0);
    return root;
}

// Swap two integers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Maintain heap property after insertion
void heapifyUp(PriorityQueue *pq, int index) {
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (pq->data[index] > pq->data[parent]) {
            swap(&pq->data[index], &pq->data[parent]);
            index = parent;
        } else {
            break;
        }
    }
}

// Maintain heap property after deletion
void heapifyDown(PriorityQueue *pq, int index) {
    while (1) {
        int left = 2 * index + 1;
        int right = 2 * index + 2;
        int largest = index;

        if (left < pq->size && pq->data[left] > pq->data[largest])
            largest = left;
        if (right < pq->size && pq->data[right] > pq->data[largest])
            largest = right;

        if (largest != index) {
            swap(&pq->data[index], &pq->data[largest]);
            index = largest;
        } else {
            break;
        }
    }
}

// Display queue elements
void display(PriorityQueue *pq) {
    if (isEmpty(pq)) {
        printf("Priority Queue is empty.\n");
        return;
    }
    printf("Priority Queue: ");
    for (int i = 0; i < pq->size; i++) {
        printf("%d ", pq->data[i]);
    }
    printf("\n");
}

// Main function
int main() {
    PriorityQueue pq;
    initQueue(&pq);

    int choice, value;
    while (1) {
        printf("\n--- Priority Queue Menu ---\n");
        printf("1. Insert\n");
        printf("2. Remove Highest Priority\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); // Clear input buffer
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
                enqueue(&pq, value);
                break;
            case 2:
                value = dequeue(&pq);
                if (value != -1)
                    printf("Removed: %d\n", value);
                break;
            case 3:
                display(&pq);
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
