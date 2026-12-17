#include <stdio.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int count = 0;

void DFS(int v, int n) {
    int i;
    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++) {
        if (adj[v][i] == 1 && visited[i] == 0) {
            DFS(i, n);
        }
    }
}

void DFSCount(int v, int n) {
    int i;
    visited[v] = 1;
    count++;

    for (i = 0; i < n; i++) {
        if (adj[v][i] == 1 && visited[i] == 0) {
            DFSCount(i, n);
        }
    }
}

int main() {
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("\nDFS Traversal: ");
    DFS(start, n);
    printf("\n");

    for (i = 0; i < n; i++)
        visited[i] = 0;

    count = 0;
    DFSCount(0, n);

    if (count == n)
        printf("\nGraph is Connected\n");
    else
        printf("\nGraph is Disconnected\n");

    return 0;
}