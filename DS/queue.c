#include <stdio.h>
#define MAX 100

int front = 0;
int rear  = -1;   // rear = -1 means queue empty
int Queue[MAX];

void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue overflow. Cannot insert %d.\n", value);
        return;
    }
    rear++;
    Queue[rear] = value;
    printf("%d enqueued.\n", value);
}

void dequeue() {
    if (front > rear) {                   // empty when front > rear
        printf("Queue is empty. Nothing to dequeue.\n");
        return;
    }
    printf("%d dequeued.\n", Queue[front]);
    front++;
    /* Optional: reset indices when queue becomes empty to reuse space */
    if (front > rear) {
        front = 0;
        rear = -1;
    }
}

void display() {
    if (front > rear) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Current queue (front -> rear):\n");
    for (int i = front; i <= rear; ++i) {
        printf("%d ", Queue[i]);
    }
    printf("\n");
}

int main() {
    while (1) {
        int choice;
        int value;
        printf("\n1. enqueue  2. dequeue  3. display  4. exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {          // guard against bad input
            printf("Invalid input. Exiting.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Enter number to insert: ");
                if (scanf("%d", &value) == 1) enqueue(value);
                else {
                    printf("Invalid number.\n");
                    return 1;
                }
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice.\n");
                break;
        }
    }
    return 0;
}
