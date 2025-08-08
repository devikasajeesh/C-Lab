#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int cqueue[MAX];
int front = -1, rear = -1;

// Check if queue is full
int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

// Check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Enqueue operation
void Enqueue(int data) {
    if (isFull()) {
        printf("Queue Overflow\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else if (rear == MAX - 1) {
        rear = 0;
    } else {
        rear++;
    }
    cqueue[rear] = data;
    printf("%d enqueued successfully.\n", data);
}

// Dequeue operation
int Dequeue() {
    int data;
    if (isEmpty()) {
        printf("Queue Underflow\n");
        return -1;
    }
    data = cqueue[front];
    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
    return data;
}

// Print operation
void printQueue() {
    int temp;
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue contents: ");
    temp = front;
    if (front <= rear) {
        while (temp <= rear) {
            printf("%d ", cqueue[temp]);
            temp++;
        }
    } else {
        while (temp <= MAX - 1) {
            printf("%d ", cqueue[temp]);
            temp++;
        }
        temp = 0;
        while (temp <= rear) {
            printf("%d ", cqueue[temp]);
            temp++;
        }
    }
    printf("\n");
}

// Main function - Menu-driven
int main() {
    int choice, value;

    while (1) {
        printf("\n---- Circular Queue Menu ----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                Enqueue(value);
                break;
            case 2:
                value = Dequeue();
                if (value != -1)
                    printf("Dequeued: %d\n", value);
                break;
            case 3:
                printQueue();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
