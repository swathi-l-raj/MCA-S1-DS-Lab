#include <stdio.h>
#include <stdlib.h>
#define MAX 100

void insertMenu(int *arr, int *n) {
    int sub, elem, pos, idx;
    if (*n == MAX) {
        printf("Array Overflow!\n");
        return;
    }
    printf("\n-- Insert Submenu --\n");
    printf("1. Insert at Beginning\n2. Insert at End\n3. Insert at Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    if (sub == 1) {
        idx = 0;
    } else if (sub == 2) {
        idx = *n;
    } else if (sub == 3) {
        printf("Enter position (1 to %d): ", *n + 1);
        scanf("%d", &pos);
        if (pos < 1 || pos > *n + 1) {
            printf("Invalid position!\n");
            return;
        }
        idx = pos - 1;
    } else {
        printf("Invalid sub-choice!\n");
        return;
    }

    printf("Enter element to insert: ");
    scanf("%d", &elem);

    for (int i = *n - 1; i >= idx; i--) {
        *(arr + i + 1) = *(arr + i);
    }
    *(arr + idx) = elem;
    (*n)++;
    printf("Element %d inserted successfully.\n", elem);
}

void deleteMenu(int *arr, int *n) {
    int sub, pos, idx;
    if (*n == 0) {
        printf("Array Underflow! Array is empty.\n");
        return;
    }
    printf("\n-- Delete Submenu --\n");
    printf("1. Delete from Beginning\n2. Delete from End\n3. Delete from Specific Position\n");
    printf("Enter sub-choice: ");
    scanf("%d", &sub);

    if (sub == 1) {
        idx = 0;
    } else if (sub == 2) {
        idx = *n - 1;
    } else if (sub == 3) {
        printf("Enter position (1 to %d): ", *n);
        scanf("%d", &pos);
        if (pos < 1 || pos > *n) {
            printf("Invalid position!\n");
            return;
        }
        idx = pos - 1;
    } else {
        printf("Invalid sub-choice!\n");
        return;
    }

    printf("Deleted element: %d\n", *(arr + idx));
    for (int i = idx; i < *n - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    (*n)--;
}

void search(int *arr, int n) {
    int key, found = 0;
    if (n == 0) {
        printf("Array is empty!\n");
        return;
    }
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == key) {
            printf("Element %d found at position %d.\n", key, i + 1);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Element %d not found.\n", key);
}

void display(int *arr, int n) {
    if (n == 0) {
        printf("Array is empty!\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int *arr = (int *)malloc(MAX * sizeof(int));
    int n = 0, choice;

    while (1) {
        printf("\n--- ARRAY OPERATIONS (POINTERS) ---\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insertMenu(arr, &n); break;
            case 2: deleteMenu(arr, &n); break;
            case 3: search(arr, n); break;
            case 4: display(arr, n); break;
            case 5: free(arr); exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}


 