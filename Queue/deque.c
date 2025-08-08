#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

// Check if deque is full
int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

// Check if deque is empty
int isEmpty() {
    return (front == -1);
}

// Insert at front
void enqueueFront(int data) {
    if (isFull()) {
        printf("Queue Overflow\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else if (front == 0) {
        front = MAX - 1;
    } else {
        front--;
    }

    deque[front] = data;
    printf("%d inserted at front.\n", data);
}

// Insert at rear
void enqueueRear(int data) {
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

    deque[rear] = data;
    printf("%d inserted at rear.\n", data);
}

// Delete from front
int dequeueFront() {
    int data;

    if (isEmpty()) {
        printf("Queue Underflow\n");
        return -1;
    }

    data = deque[front];

    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }

    return data;
}

// Delete from rear
int dequeueRear() {
    int data;

    if (isEmpty()) {
        printf("Queue Underflow\n");
        return -1;
    }

    data = deque[rear];

    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }

    return data;
}

// Print deque
void displayDeque() {
    int i = front;

    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }

    printf("Deque contents: ");
    if (front <= rear) {
        while (i <= rear) {
            printf("%d ", deque[i]);
            i++;
        }
    } else {
        while (i <= MAX - 1) {
            printf("%d ", deque[i]);
            i++;
        }
        i = 0;
        while (i <= rear) {
            printf("%d ", deque[i]);
            i++;
        }
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Double-Ended Queue Menu ---\n");
        printf("1. Enqueue Front\n");
        printf("2. Enqueue Rear\n");
        printf("3. Dequeue Front\n");
        printf("4. Dequeue Rear\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert at front: ");
                scanf("%d", &value);
                enqueueFront(value);
                break;
            case 2:
                printf("Enter value to insert at rear: ");
                scanf("%d", &value);
                enqueueRear(value);
                break;
            case 3:
                value = dequeueFront();
                if (value != -1)
                    printf("Dequeued from front: %d\n", value);
                break;
            case 4:
                value = dequeueRear();
                if (value != -1)
                    printf("Dequeued from rear: %d\n", value);
                break;
            case 5:
                displayDeque();
                break;
            case 6:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
