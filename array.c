#include <stdio.h>
#include <stdlib.h>

void ele(int a[], int n)
{
    for(int i = 0; i < n; i++)
        a[i] = rand() % 100;
}

void disp(int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    printf("\n");
}

int search(int s, int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] == s)
            return i;
    }
    return -1;
}
int insert(int a[], int n, int ele, int pos)
{

    for(int i=n; i>= pos; i--)
    {

        a[i]= a[i-1];
    }
    a[pos-1] = ele;
    return n+1;
}
int delval(int d, int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        if(a[i] == d)
        {
            for(int j = i; j < n - 1; j++)
                a[j] = a[j + 1];

            printf("Element %d deleted.\n", d);
            return n - 1;
        }
    }
    printf("Element %d not found.\n", d);
    return n;
}

int delpos(int pos, int a[], int n)
{
    if(pos > 0 && pos <= n)
    {
        for(int i = pos - 1; i < n - 1; i++)
            a[i] = a[i + 1];

        printf("Element at position %d deleted.\n", pos);
        return n - 1;
    }
    else
    {
        printf("Invalid position.\n");
        return n;
    }
}

void minmax(int a[], int n)
{
    if (n <= 0) return;

    int b = a[0];
    int c = a[0];
    for(int i = 1; i < n; i++)
    {
        if(a[i] < b)
            b = a[i];

        if(a[i] > c)
            c = a[i];
    }
    printf("Largest element in the array is %d\n", c);
    printf("Smallest element in the array is %d\n", b);
}

int main()
{
    int a[100];
    int n;
    int s, d, pos;
    int x, p;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    ele(a, n);
    printf("Array:\n");
    disp(a, n);

    printf("\nEnter an element to search: ");
    scanf("%d", &s);
    int b = search(s, a, n);
    if(b > -1)
        printf("Element found at index %d\n", b);
    else
        printf("Element not found.\n");
    printf("\nEnter element and position to insert: ");
    scanf("%d%d", &x, &p);
    n= insert(a, n, x, p);
    disp(a,n);
    printf("\nEnter an element to delete: ");
    scanf("%d", &d);
    n = delval(d, a, n);
    printf("Array after value deletion:\n");
    disp(a, n);

    printf("\nEnter the position to delete ", n);
    scanf("%d", &pos);
    n = delpos(pos, a, n);
    printf("Array after position deletion:\n");
    disp(a, n);

    minmax(a, n);

    return 0;
}
