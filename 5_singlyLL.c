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
    newNode->next = NULL;

    if (sub == 1) {
        newNode->next = *head;
        *head = newNode;
        printf("Inserted %d at beginning.\n", val);
    } else if (sub == 2) {
        if (*head == NULL) {
            *head = newNode;
        } else {
            struct node *temp = *head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
        printf("Inserted %d at end.\n", val);
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        if (pos == 1) {
            newNode->next = *head;
            *head = newNode;
            printf("Inserted %d at position 1.\n", val);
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

    if (sub == 1) {
        struct node *temp = *head;
        printf("Deleted %d from beginning.\n", temp->data);
        *head = (*head)->next;
        free(temp);
    } else if (sub == 2) {
        if ((*head)->next == NULL) {
            printf("Deleted %d from end.\n", (*head)->data);
            free(*head);
            *head = NULL;
            return;
        }
        struct node *temp = *head;
        while (temp->next->next != NULL)
            temp = temp->next;
        printf("Deleted %d from end.\n", temp->next->data);
        free(temp->next);
        temp->next = NULL;
    } else if (sub == 3) {
        printf("Enter position (1-based): ");
        scanf("%d", &pos);
        if (pos == 1) {
            struct node *temp = *head;
            printf("Deleted %d from position 1.\n", temp->data);
            *head = (*head)->next;
            free(temp);
            return;
        }
        struct node *temp = *head;
        for (int i = 1; i < pos - 1 && temp->next != NULL; i++)
            temp = temp->next;
        if (temp->next == NULL) {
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

void search(struct node *head) {
    int key, pos = 1;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter element to search: ");
    scanf("%d", &key);
    while (head != NULL) {
        if (head->data == key) {
            printf("Element %d found at position %d.\n", key, pos);
            return;
        }
        head = head->next;
        pos++;
    }
    printf("Element %d not found.\n", key);
}

void display(struct node *head) {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Linked List: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *head = NULL;
    int ch;
    while (1) {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insertMenu(&head); break;
            case 2: deleteMenu(&head); break;
            case 3: search(head); break;
            case 4: display(head); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
