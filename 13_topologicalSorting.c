#include <stdio.h>

int main() {
    int n, adj[20][20], indeg[20] = {0};
    int q[20], front = 0, rear = -1, count = 0;

    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter directed adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
            if (adj[i][j] == 1) indeg[j]++;
        }

    for (int i = 0; i < n; i++)
        if (indeg[i] == 0) q[++rear] = i;

    printf("Topological Order: ");
    while (front <= rear) {
        int u = q[front++];
        printf("%d ", u);
        count++;
        for (int v = 0; v < n; v++)
            if (adj[u][v] == 1 && --indeg[v] == 0)
                q[++rear] = v;
    }
    if (count < n) printf("\nCycle present!");
    printf("\n");
    return 0;
}
