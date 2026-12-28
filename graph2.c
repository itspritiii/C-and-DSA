#include <stdio.h>

#define MAX 10

int visited[MAX];

void insertEdge(int graph[MAX][MAX], int n, int u, int v) {
    if (u >= 0 && u < n && v >= 0 && v < n) {
        graph[u][v] = 1;
        graph[v][u] = 1;
    } else {
        printf("Invalid vertices!\n");
    }
}

void deleteEdge(int graph[MAX][MAX], int n, int u, int v) {
    if (u >= 0 && u < n && v >= 0 && v < n) {
        graph[u][v] = 0;
        graph[v][u] = 0;
    } else {
        printf("Invalid vertices!\n");
    }
}

void displayGraph(int graph[MAX][MAX], int n) {
    int i, j;
    printf("\nAdjacency Matrix:\n");
    for (i = 0; i < n; i++) {
        printf("\n");
        for (j = 0; j < n; j++) {
            printf("%d ", graph[i][j]);
        }
    }
    printf("\n");
}

void BFS(int graph[MAX][MAX], int n, int start) {
    int queue[MAX], vis[MAX] = {0};
    int front = 0, rear = 0;
    int v, i;

    vis[start] = 1;
    queue[rear++] = start;

    printf("\nBFS traversal: ");
    while (front < rear) {
        v = queue[front++];
        printf("%d ", v);

        for (i = 0; i < n; i++) {
            if (graph[v][i] == 1 && !vis[i]) {
                vis[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void DFS(int graph[MAX][MAX], int n, int start) {
    int i;

    visited[start] = 1;
    printf("%d ", start);

    for (i = 0; i < n; i++) {
        if (graph[start][i] == 1 && !visited[i]) {
            DFS(graph, n, i);
        }
    }
}

int main() {
    int graph[MAX][MAX] = {0};
    int n, choice, u, v, start, i;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("\n1. Insert Edge\n2. Delete Edge\n3. Display Graph\n4. BFS\n5. DFS\n6. Exit\n");

    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter edge (u v): ");
                scanf("%d %d", &u, &v);
                insertEdge(graph, n, u, v);
                break;

            case 2:
                printf("Enter edge to delete (u v): ");
                scanf("%d %d", &u, &v);
                deleteEdge(graph, n, u, v);
                break;

            case 3:
                displayGraph(graph, n);
                break;

            case 4:
                printf("Enter starting vertex for BFS: ");
                scanf("%d", &start);
                BFS(graph, n, start);
                break;

            case 5:
                for (i = 0; i < MAX; i++) {
                    visited[i] = 0;
                }
                printf("Enter starting vertex for DFS: ");
                scanf("%d", &start);
                printf("\nDFS traversal: ");
                DFS(graph, n, start);
                printf("\n");
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
