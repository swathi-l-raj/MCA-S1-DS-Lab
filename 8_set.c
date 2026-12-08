#include <stdio.h>
#include <stdlib.h>

void readSet(int *U, int *bitArr, int n, char name) {
    int m, elem;
    printf("Enter number of elements in Set %c: ", name);
    scanf("%d", &m);
    printf("Enter elements of Set %c: ", name);
    for (int i = 0; i < m; i++) {
        scanf("%d", &elem);
        for (int j = 0; j < n; j++) {
            if (*(U + j) == elem) {
                *(bitArr + j) = 1;
                break;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter size of Universal Set U: ");
    scanf("%d", &n);

    int *U = (int *)malloc(n * sizeof(int));
    int *bitA = (int *)calloc(n, sizeof(int));
    int *bitB = (int *)calloc(n, sizeof(int));

    printf("Enter %d distinct elements of Universal Set U: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (U + i));
    }

    readSet(U, bitA, n, 'A');
    readSet(U, bitB, n, 'B');

    printf("\nBit String A: ");
    for (int i = 0; i < n; i++) printf("%d", *(bitA + i));
    printf("\nBit String B: ");
    for (int i = 0; i < n; i++) printf("%d", *(bitB + i));

    printf("\n\nUnion (A U B): { ");
    for (int i = 0; i < n; i++)
        if (*(bitA + i) | *(bitB + i)) printf("%d ", *(U + i));
    printf("}");

    printf("\nIntersection (A ^ B): { ");
    for (int i = 0; i < n; i++)
        if (*(bitA + i) & *(bitB + i)) printf("%d ", *(U + i));
    printf("}");

    printf("\nDifference (A - B): { ");
    for (int i = 0; i < n; i++)
        if (*(bitA + i) & (!*(bitB + i))) printf("%d ", *(U + i));
    printf("}\n");

    free(U);
    free(bitA);
    free(bitB);
    return 0;
}
