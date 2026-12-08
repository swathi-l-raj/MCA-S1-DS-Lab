#include <stdio.h>
#define INF 9999

int main() {
    int n, cost[20][20], dist[20], visited[20] = {0}, src;
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter cost matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (i != j && cost[i][j] == 0) cost[i][j] = INF;
        }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    for (int i = 0; i < n; i++) dist[i] = cost[src][i];
    dist[src] = 0;
    visited[src] = 1;

    for (int step = 1; step < n - 1; step++) {
        int min = INF, u = -1;
        for (int i = 0; i < n; i++)
            if (!visited[i] && dist[i] < min) { min = dist[i]; u = i; }
        if (u == -1) break;
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && dist[u] + cost[u][v] < dist[v])
                dist[v] = dist[u] + cost[u][v];
    }

    for (int i = 0; i < n; i++)
        printf("Shortest distance %d -> %d = %d\n", src, i, dist[i]);
    return 0;
}
