#include <stdio.h>

#define MAX 10

int adj[MAX][MAX];
int visited[MAX];
int n;

void dfs(int current) {
    visited[current] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[current][i] == 1 && visited[i] == 0) {
            dfs(i);
        }
    }
}

void checkConnected() {
    dfs(0);

    for (int i = 0; i < n; i++) {
        if (visited[i] == 0) {
            printf("Graph is NOT connected.\n");
            return;
        }
    }
    printf("Graph IS connected.\n");
}

int main() {
    int edges, u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            adj[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    checkConnected();

    return 0;
}
