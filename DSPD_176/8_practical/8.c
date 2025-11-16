#include <stdio.h>
#include <stdlib.h>

#define V 6
#define INFINITY 999999

int minDistance(int dist[], int visited[]) {
    int min = INFINITY, min_index = -1;

 for (int v = 1; v <= V; v++) {
    if (visited[v] == 0 && dist[v] <= min) {
        min = dist[v];
        min_index = v;
    }
    }
 return min_index;
}
void printSolution(int dist[], int parent[], int startNode) {
printf("Shortest distances from node %d:\n", startNode);
for (int i = 1; i <= V; i++) {
 printf("Node %d: ", i);
 if (dist[i] == INFINITY) {
     printf("-1\n");
    } else {
    printf("%d\n", dist[i]);
    }
    }

    printf("\nShortest-Path Tree (Node -> Parent):\n");
 for (int i = 1; i <= V; i++) {
 if (i == startNode) {
 printf("%d -> ROOT\n", i);
    } else if (parent[i] != -1) {
        printf("%d -> %d\n", i, parent[i]);
    } else {
        printf("%d -> (Unreachable)\n", i);
    
    }
}
}

void dijkstra(int graph[V + 1][V + 1], int startNode) {
    int dist[V + 1];
    int visited[V + 1];
    int parent[V + 1];

    for (int i = 0; i <= V; i++) {
        dist[i] = INFINITY;
        visited[i] = 0;
        parent[i] = -1;
    }

    dist[startNode] = 0;

    for (int count = 0; count < V; count++) {
    int u = minDistance(dist, visited);

        if (u == -1) {
        break; 
        }

        visited[u] = 1;

        for (int v = 1; v <= V; v++) {
    if (!visited[v] && graph[u][v] && dist[u] != INFINITY &&
    dist[u] + graph[u][v] < dist[v]) {
    parent[v] = u;
    dist[v] = dist[u] + graph[u][v];
        }
        }
    }

    printSolution(dist, parent, startNode);
}

int main() {
int graph[V + 1][V + 1] = {0};

    graph[1][2] = 9; graph[2][1] = 9;
    graph[1][3] = 4; graph[3][1] = 4;
    graph[2][3] = 2; graph[3][2] = 2;
    graph[2][4] = 7; graph[4][2] = 7;
    graph[3][4] = 1; graph[4][3] = 1;
    graph[4][5] = 3; graph[5][4] = 3;
    
    dijkstra(graph, 1);

    return 0;
}
