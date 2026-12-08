#include <stdio.h>
#define INF 9999

int main() {
    int n, cost[20][20], visited[20] = {0};
    int edges = 0, total = 0;

    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter cost matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0) cost[i][j] = INF;
        }

    visited[0] = 1;
    while (edges < n - 1) {
        int min = INF, u = -1, v = -1;
        for (int i = 0; i < n; i++)
            if (visited[i])
                for (int j = 0; j < n; j++)
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j]; u = i; v = j;
                    }
        printf("Edge (%d - %d) cost = %d\n", u, v, min);
        total += min;
        visited[v] = 1;
        edges++;
    }
    printf("Total MST Cost = %d\n", total);
    return 0;
}
