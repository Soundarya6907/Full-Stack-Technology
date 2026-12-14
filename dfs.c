#include <stdio.h>
#define max 10
int a[max][max];
int visited[max];
int stack[max];
int top = -1;
int n;
void push(int vertex)
{
    if (top == max - 1)
    {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = vertex;
}
int pop()
{
    if (top == -1)
        return -1;
    return stack[top--];
}
void DFS(int s)
{
    int v;
    push(s);
    while (top != -1)
    {
        v = pop();
        if (!visited[v])
        {
            printf("%d ", v);
            visited[v] = 1;
            for (int i = 0; i< n; i++)
            {
                if (a[v][i] && !visited[i])
                    push(i);
            }
        }
    }
}
int main()
{
    int s;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter starting vertex: ");
    scanf("%d", &s);
    DFS(s);
    return 0;
}
