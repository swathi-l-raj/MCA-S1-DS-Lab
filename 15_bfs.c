#include <stdio.h>

int main() {
    int n, adj[20][20], visited[20] = {0};
    int q[20], front = 0, rear = -1, start;

    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Enter start vertex: ");
    scanf("%d", &start);
    visited[start] = 1;
    q[++rear] = start;

    printf("BFS: ");
    while (front <= rear) {
        int u = q[front++];
        printf("%d ", u);
        for (int i = 0; i < n; i++)
            if (adj[u][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q[++rear] = i;
            }
    }
    printf("\n");
    return 0;
}
