#include <stdio.h
#define MAX 10
int main()
{
    int graph[MAX][MAX];
    int visited[MAX] = {0};
    int stack[MAX];
    int top = -1;
    int n, start, i, v;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(v = 0; v < n; v++)
        {
            scanf("%d", &graph[i][v]);
        }
    }
    printf("Enter starting vertex: ");
    scanf("%d", &start);
    stack[++top] = start;
    visited[start] = 1;
    printf("DFS: ");
    while(top != -1)
    {
        v = stack[top--];
        printf("%d ", v);
        for(i = n - 1; i >= 0; i--)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                stack[++top] = i;
                visited[i] = 1;
            }
        }
    }
    return 0;
}
