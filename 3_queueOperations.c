#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void enqueue(struct node **front, struct node **rear) {
    int val;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Queue Overflow!\n");
        return;
    }
    printf("Enter element to enqueue: ");
    scanf("%d", &val);
    newNode->data = val;
    newNode->next = NULL;

    if (*rear == NULL) {
        *front = *rear = newNode;
    } else {
        (*rear)->next = newNode;
        *rear = newNode;
    }
    printf("%d enqueued.\n", val);
}

void dequeue(struct node **front, struct node **rear) {
    if (*front == NULL) {
        printf("Queue Underflow! Queue is empty.\n");
        return;
    }
    struct node *temp = *front;
    printf("Dequeued element: %d\n", temp->data);
    *front = (*front)->next;
    if (*front == NULL) {
        *rear = NULL;
    }
    free(temp);
}

void display(struct node *front) {
    if (front == NULL) {
        printf("Queue is empty!\n");
        return;
    }
    struct node *temp = front;
    printf("Queue (front to rear): ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *front = NULL, *rear = NULL;
    int choice;
    while (1) {
        printf("\n--- QUEUE OPERATIONS (POINTERS) ---\n");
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
