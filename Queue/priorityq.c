#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int data[MAX];
int priority[MAX];
int size = 0;

// Check if the queue is empty
int isEmpty() {
    return size == 0;
}

// Enqueue in sorted order (highest priority first)
void enqueue(int val, int prio) {
    if (size == MAX) {
        printf("Queue Overflow\n");
        return;
    }

    int i = size - 1;

    // Shift elements right to insert in priority order
    while (i >= 0 && priority[i] < prio) {
        data[i + 1] = data[i];
        priority[i + 1] = priority[i];
        i--;
    }

    data[i + 1] = val;
    priority[i + 1] = prio;
    size++;

    printf("Inserted %d with priority %d\n", val, prio);
}

// Dequeue the highest priority element (front)
int dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow\n");
        return -1;
    }

    int val = data[0];

    // Shift elements left
    for (int i = 0; i < size - 1; i++) {
        data[i] = data[i + 1];
        priority[i] = priority[i + 1];
    }

    size--;
    return val;
}

// Peek at the highest priority element
int peek() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }

    return data[0];
}

// Display the queue
void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }

    printf("Priority Queue Contents:\n");
    for (int i = 0; i < size; i++) {
        printf("Data: %d | Priority: %d\n", data[i], priority[i]);
    }
}

int main() {
    int choice, val, prio;

    while (1) {
        printf("\n--- Priority Queue Menu ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value and priority: ");
                scanf("%d %d", &val, &prio);
                enqueue(val, prio);
                break;
            case 2:
                val = dequeue();
                if (val != -1)
                    printf("Dequeued element: %d\n", val);
                break;
            case 3:
                val = peek();
                if (val != -1)
                    printf("Element with highest priority: %d\n", val);
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
