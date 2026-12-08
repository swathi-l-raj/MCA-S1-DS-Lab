#include <stdio.h>

int n, adj[20][20], visited[20] = {0};

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (adj[v][i] == 1 && !visited[i])
            dfs(i);
}

int main() {
    int start;
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Enter start vertex: ");
    scanf("%d", &start);
    printf("DFS: ");
    dfs(start);
    printf("\n");
    return 0;
}
