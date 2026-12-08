#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

void insertMenu(struct node **head, struct node **tail) {
    int sub, val, pos;
    printf("\n-- Insert Submenu --\n");
    printf("1. Insert at Beginning\n2. Insert at End\n3. Insert at Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &val);
    newNode->data = val;
    newNode->prev = newNode->next = NULL;

    if (sub == 1) {
        newNode->next = *head;
        if (*head != NULL) (*head)->prev = newNode;
        else *tail = newNode;
        *head = newNode;
    } else if (sub == 2) {
        newNode->prev = *tail;
        if (*tail != NULL) (*tail)->next = newNode;
        else *head = newNode;
        *tail = newNode;
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        if (pos == 1) {
            newNode->next = *head;
            if (*head != NULL) (*head)->prev = newNode;
            else *tail = newNode;
            *head = newNode;
            return;
        }
        struct node *temp = *head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++)
            temp = temp->next;
        if (temp == NULL) {
            printf("Position out of range!\n");
            free(newNode);
            return;
        }
        if (temp == *tail) {
            newNode->prev = *tail;
            (*tail)->next = newNode;
            *tail = newNode;
            return;
        }
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next->prev = newNode;
        temp->next = newNode;
    } else {
        printf("Invalid sub-choice!\n");
        free(newNode);
        return;
    }
    printf("Inserted %d successfully.\n", val);
}

void deleteMenu(struct node **head, struct node **tail) {
    int sub, pos;
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("\n-- Delete Submenu --\n");
    printf("1. Delete from Beginning\n2. Delete from End\n3. Delete from Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    if (sub == 1) {
        struct node *temp = *head;
        printf("Deleted %d.\n", temp->data);
        *head = (*head)->next;
        if (*head != NULL) (*head)->prev = NULL;
        else *tail = NULL;
        free(temp);
    } else if (sub == 2) {
        struct node *temp = *tail;
        printf("Deleted %d.\n", temp->data);
        *tail = (*tail)->prev;
        if (*tail != NULL) (*tail)->next = NULL;
        else *head = NULL;
        free(temp);
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        struct node *temp = *head;
        for (int i = 1; i < pos && temp != NULL; i++)
            temp = temp->next;
        if (temp == NULL) {
            printf("Position out of range!\n");
            return;
        }
        printf("Deleted %d.\n", temp->data);
        if (temp == *head) {
            *head = (*head)->next;
            if (*head) (*head)->prev = NULL;
            else *tail = NULL;
        } else if (temp == *tail) {
            *tail = (*tail)->prev;
            if (*tail) (*tail)->next = NULL;
            else *head = NULL;
        } else {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
        }
        free(temp);
    } else {
        printf("Invalid sub-choice!\n");
    }
}

void displayMenu(struct node *head, struct node *tail) {
    int sub;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("\n-- Display Submenu --\n");
    printf("1. Display Forward\n2. Display Backward\nEnter sub-choice: ");
    scanf("%d", &sub);

    if (sub == 1) {
        printf("Forward: NULL <-> ");
        while (head != NULL) {
            printf("%d <-> ", head->data);
            head = head->next;
        }
        printf("NULL\n");
    } else if (sub == 2) {
        printf("Backward: NULL <-> ");
        while (tail != NULL) {
            printf("%d <-> ", tail->data);
            tail = tail->prev;
        }
        printf("NULL\n");
    } else {
        printf("Invalid sub-choice!\n");
    }
}

int main() {
    struct node *head = NULL, *tail = NULL;
    int ch;
    while (1) {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insertMenu(&head, &tail); break;
            case 2: deleteMenu(&head, &tail); break;
            case 3: displayMenu(head, tail); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
