#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void insertMenu(struct node **head) {
    int sub, val, pos;
    printf("\n-- Insert Submenu --\n");
    printf("1. Insert at Beginning\n2. Insert at End\n3. Insert at Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &val);
    newNode->data = val;

    if (*head == NULL) {
        *head = newNode;
        newNode->next = *head;
        printf("Inserted %d.\n", val);
        return;
    }

    if (sub == 1) {
        struct node *last = *head;
        while (last->next != *head) last = last->next;
        newNode->next = *head;
        last->next = newNode;
        *head = newNode;
        printf("Inserted %d at beginning.\n", val);
    } else if (sub == 2) {
        struct node *last = *head;
        while (last->next != *head) last = last->next;
        last->next = newNode;
        newNode->next = *head;
        printf("Inserted %d at end.\n", val);
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        if (pos == 1) {
            struct node *last = *head;
            while (last->next != *head) last = last->next;
            newNode->next = *head;
            last->next = newNode;
            *head = newNode;
            return;
        }
        struct node *temp = *head;
        for (int i = 1; i < pos - 1 && temp->next != *head; i++)
            temp = temp->next;
        newNode->next = temp->next;
        temp->next = newNode;
        printf("Inserted %d at position %d.\n", val, pos);
    } else {
        printf("Invalid sub-choice!\n");
        free(newNode);
    }
}

void deleteMenu(struct node **head) {
    int sub, pos;
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("\n-- Delete Submenu --\n");
    printf("1. Delete from Beginning\n2. Delete from End\n3. Delete from Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    if ((*head)->next == *head) {
        printf("Deleted %d.\n", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }

    if (sub == 1) {
        struct node *last = *head;
        while (last->next != *head) last = last->next;
        struct node *temp = *head;
        printf("Deleted %d from beginning.\n", temp->data);
        *head = (*head)->next;
        last->next = *head;
        free(temp);
    } else if (sub == 2) {
        struct node *temp = *head;
        while (temp->next->next != *head) temp = temp->next;
        printf("Deleted %d from end.\n", temp->next->data);
        free(temp->next);
        temp->next = *head;
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        if (pos == 1) {
            struct node *last = *head;
            while (last->next != *head) last = last->next;
            struct node *temp = *head;
            printf("Deleted %d.\n", temp->data);
            *head = (*head)->next;
            last->next = *head;
            free(temp);
            return;
        }
        struct node *temp = *head;
        for (int i = 1; i < pos - 1 && temp->next != *head; i++)
            temp = temp->next;
        if (temp->next == *head) {
            printf("Position out of range!\n");
            return;
        }
        struct node *target = temp->next;
        printf("Deleted %d from position %d.\n", target->data, pos);
        temp->next = target->next;
        free(target);
    } else {
        printf("Invalid sub-choice!\n");
    }
}

void display(struct node *head) {
    if (head == NULL) {
        printf("Circular List is empty!\n");
        return;
    }
    struct node *temp = head;
    printf("Circular List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

int main() {
    struct node *head = NULL;
    int ch;
    while (1) {
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insertMenu(&head); break;
            case 2: deleteMenu(&head); break;
            case 3: display(head); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
