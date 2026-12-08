#include <stdio.h>
#define INF 9999

int parent[20];

int findRoot(int x) {
    while (parent[x] != x) x = parent[x];
    return x;
}

int main() {
    int n, cost[20][20], edges = 0, total = 0;
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter cost matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) cost[i][j] = INF;
        }
    }

    while (edges < n - 1) {
        int min = INF, u = -1, v = -1;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (cost[i][j] < min) { min = cost[i][j]; u = i; v = j; }

        int a = findRoot(u), b = findRoot(v);
        if (a != b) {
            parent[b] = a;
            printf("Edge (%d - %d) cost = %d\n", u, v, min);
            total += min;
            edges++;
        }
        cost[u][v] = cost[v][u] = INF;
    }
    printf("Total MST Cost = %d\n", total);
    return 0;
}
