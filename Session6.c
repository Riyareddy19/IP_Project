#include <stdio.h>
#define MAX 5
int adj[MAX][MAX] = {
    {0, 1, 1, 0, 0},
    {1, 0, 1, 1, 0},
    {1, 1, 0, 0, 1},
    {0, 1, 0, 0, 1},
    {0, 0, 1, 1, 0}
};

void bfs(int start) {
    int visited[MAX] = {0};
    int queue[MAX];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("\nBFS Traversal starting from node %d: ", start);
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);

        for (int i = 0; i < MAX; i++) {
            if (adj[node][i] == 1 && visited[i] == 0) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

void dfsUtil(int node, int visited[]) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < MAX; i++) {
        if (adj[node][i] == 1 && visited[i] == 0) {
            dfsUtil(i, visited);
        }
    }
}

void dfs(int start) {
    int visited[MAX] = {0};
    printf("\nDFS Traversal starting from node %d: ", start);
    dfsUtil(start, visited);
    printf("\n\n");
}

int main() {
    printf("\nGraph Traversal\n\n");
    printf("0-Market  1-Hospital  2-School  3-Metro  4-Railway Station  5-Airport\n");
    bfs(0);
    dfs(0);

    return 0;
}

