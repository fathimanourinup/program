#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int items[SIZE], front = -1, rear = -1;

int isFull() {
    return (front == 0 && rear == SIZE - 1) || (rear + 1 == front);
}

int isEmpty() {
    return front == -1;
}

void enqueue(int value) {
    if (isFull())
        printf("\nQueue Overflow! Cannot insert %d.\n", value);
    else {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % SIZE;
        items[rear] = value;
        printf("\nInserted -> %d\n", value);
    }
}

int dequeue() {
    if (isEmpty()) {
        printf("\nQueue Underflow! Nothing to delete.\n");
        return -1;
    }

    int value = items[front];

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;

    return value;
}

void display() {
    if (isEmpty())
        printf("\nQueue is empty!\n");
    else {
        int i;
        printf("\nFront -> %d", front);
        printf("\nItems -> ");

        for (i = front; i != rear; i = (i + 1) % SIZE)
            printf("%d ", items[i]);

        printf("%d ", items[rear]);
        printf("\nRear -> %d\n", rear);
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\n*** CIRCULAR QUEUE MENU ***\n");
        printf("1. Enqueue (Insert)\n");
        printf("2. Dequeue (Delete)\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                value = dequeue();
                if (value != -1)
                    printf("\nDeleted element -> %d\n", value);
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting program...\n");
                exit(0);

            default:
                printf("\nInvalid choice! Please select a valid option.\n");
        }
    }

    return 0;
}
