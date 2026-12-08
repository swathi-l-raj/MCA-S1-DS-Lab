#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void enqueue(struct node **front, struct node **rear) {
    int val;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter element to enqueue: ");
    scanf("%d", &val);
    newNode->data = val;

    if (*front == NULL) {
        *front = *rear = newNode;
        newNode->next = *front;
    } else {
        (*rear)->next = newNode;
        *rear = newNode;
        (*rear)->next = *front;
    }
    printf("%d inserted into circular queue.\n", val);
}

void dequeue(struct node **front, struct node **rear) {
    if (*front == NULL) {
        printf("Circular Queue Underflow!\n");
        return;
    }
    struct node *temp = *front;
    printf("Dequeued element: %d\n", temp->data);
    if (*front == *rear) {
        *front = *rear = NULL;
    } else {
        *front = (*front)->next;
        (*rear)->next = *front;
    }
    free(temp);
}

void display(struct node *front) {
    if (front == NULL) {
        printf("Circular Queue is empty!\n");
        return;
    }
    struct node *temp = front;
    printf("Circular Queue: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != front);
    printf("(front)\n");
}

int main() {
    struct node *front = NULL, *rear = NULL;
    int choice;
    while (1) {
        printf("\n--- CIRCULAR QUEUE (POINTERS) ---\n");
        printf("1. Enqueue  2. Dequeue  3. Display  4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: enqueue(&front, &rear); break;
            case 2: dequeue(&front, &rear); break;
            case 3: display(front); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
