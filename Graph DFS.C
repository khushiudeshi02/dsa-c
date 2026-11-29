#include <stdio.h>

#define MAX_VERTICES 100

void dfs(int vertex, int vertices, int graph[MAX_VERTICES][MAX_VERTICES],
         int visited[MAX_VERTICES]) {
    visited[vertex] = 1;
    printf("%d ", vertex);

    for (int next = 0; next < vertices; next++) {
        if (graph[vertex][next] == 1 && !visited[next]) {
            dfs(next, vertices, graph, visited);
        }
    }
}

int main(void) {
    int vertices, edges;
    int graph[MAX_VERTICES][MAX_VERTICES] = {0};
    int visited[MAX_VERTICES] = {0};

    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &vertices, &edges);

    printf("Enter each edge as two vertex numbers (0 to %d):\n", vertices - 1);
    for (int i = 0; i < edges; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;  // Remove this line for a directed graph
    }

    printf("DFS traversal starting from vertex 0: ");
    dfs(0, vertices, graph, visited);

    return 0;
}