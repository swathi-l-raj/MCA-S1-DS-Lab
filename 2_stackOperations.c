#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void push(struct node **top) {
    int val;
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Stack Overflow! Memory allocation failed.\n");
        return;
    }
    printf("Enter element to push: ");
    scanf("%d", &val);
    newNode->data = val;
    newNode->next = *top;
    *top = newNode;
    printf("%d pushed onto stack.\n", val);
}

void pop(struct node **top) {
    if (*top == NULL) {
        printf("Stack Underflow! Stack is empty.\n");
        return;
    }
    struct node *temp = *top;
    printf("Popped element: %d\n", temp->data);
    *top = (*top)->next;
    free(temp);
}

void peek(struct node *top) {
    if (top == NULL) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Top element: %d\n", top->data);
}

void display(struct node *top) {
    if (top == NULL) {
        printf("Stack is empty!\n");
        return;
    }
    struct node *temp = top;
    printf("Stack (top to bottom): ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *top = NULL;
    int choice;
    while (1) {
        printf("\n--- STACK OPERATIONS (POINTERS) ---\n");
        printf("1. Push  2. Pop  3. Peek  4. Display  5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(&top); break;
            case 2: pop(&top); break;
            case 3: peek(top); break;
            case 4: display(top); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
