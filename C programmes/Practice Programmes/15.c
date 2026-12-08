// Tried to make an array sustem
#include <stdio.h>
#include <stdlib.h>
int count = 0;
void input(int *ptr)
{
    for (int i = 0; ptr[i] != NULL; i++)
    {
        printf("Enter the Value for node %d = ", i);
        scanf("%d", &ptr[i]);
    }
}
void traverse(int *ptr)
{
    printf("ptr = ");
    for (int i = 0; ptr[i] != NULL; i++)
    {
        printf("%d ", ptr[i]);
    }
}
void push_back(int *ptr)
{
    int n;
    printf("\nEnter the no. new nodes = ");
    scanf("%d", &n);

    int *f;
    f = ptr + count;
    free(f);
    ptr = (int *)realloc(4, n);

    printf("Enter the nodes values :\n ");
    for (int i = 0; i < n; i++)
    {
        printf("Enter the Value for node %d = ", i);
        scanf("%d", &ptr[i + count]);
    }

    count += n;
    ptr[count] = NULL;
}
int main()
{
    int n, *ptr;
    printf("n = ");
    scanf("%d", &n);

    ptr = (int *)malloc((n + 1) * 4);
    ptr[n + 1] = NULL;
    count = n;

    input(ptr);
    ptr[n] = 10;
    traverse(ptr);
    push_back(ptr);
    traverse(ptr);

    return 0;
}