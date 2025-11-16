#include <stdio.h>
#include <stdlib.h>

#define N 9  


int get_neighbors(int v, int neigh[]) {
    int r = (v - 1) / 3;
    int c = (v - 1) % 3;
    int cnt = 0;

    if (r - 1 >= 0) neigh[cnt++] = v - 3;
    if (r + 1 < 3)  neigh[cnt++] = v + 3; 
    if (c - 1 >= 0) neigh[cnt++] = v - 1; 
    if (c + 1 < 3)  neigh[cnt++] = v + 1; 

    return cnt;
}


void sort_asc(int a[], int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

// BFS
void bfs(int start) {
    int visited[N+1] = {0};
    int queue[N+5];
    int front = 0, back = 0;

    visited[start] = 1;
    queue[back++] = start;

    printf("BFS order: ");
    while (front < back) {
        int v = queue[front++];
        printf("%d ", v);

        int neigh[4];
        int cnt = get_neighbors(v, neigh);
        sort_asc(neigh, cnt);

        int i;
        for (i = 0; i < cnt; i++) {
            int u = neigh[i];
            if (!visited[u]) {
                visited[u] = 1;
                queue[back++] = u;
            }
        }
    }
    printf("\n");
}


void dfs(int start) {
    int visited[N+1] = {0};
    int stack[N+5];
    int top = 0;

    stack[top++] = start;

    printf("DFS order: ");
    while (top > 0) {
        int v = stack[--top];
        if (visited[v]) continue;
        visited[v] = 1;

        printf("%d ", v);

        int neigh[4];
        int cnt = get_neighbors(v, neigh);
        sort_asc(neigh, cnt);

        int i;
   
        for (i = cnt - 1; i >= 0; i--) {
            int u = neigh[i];
            if (!visited[u]) {
                stack[top++] = u;
            }
        }
    }
    printf("\n");
}

int main() {
    bfs(1);
    dfs(1);
    return 0;
}
