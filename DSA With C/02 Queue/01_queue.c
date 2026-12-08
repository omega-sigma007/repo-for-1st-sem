#include <stdio.h>
#include <stdlib.h>
#define size 3
int queue[size], r = -1, f = -1;
void enqueue()
{
    if (r == -1)
        f++;
    if (r < size - 1)
    {
        printf("\n\nEnter the value = ");
        scanf("%d", &queue[++r]);
    }
    else if (f < r)
        printf("\n\nQueue Overflow\n");
}
void dequeue()
{
    if (f != -1 && f < size)
    {
        printf("\n\n%d deleted!!\n", queue[f++]);
    }
}
void display()
{
    if (f > -1 && f < size)
    {
        int i = f;
        printf("\nQueue data : ");
        while (i <= r)
            printf("%d ", queue[i++]);
    }
    else
        printf("\n\nqueue Is Empty\n");
}
int main(void)
{
    int n;
    printf("\n\n****MENU****\n");
    printf("1 -> ENQUEUE\n");
    printf("2 -> DEQUEUE\n");
    printf("3 -> EXIT\n");
    printf("Enteer your choice = ");
    scanf("%d", &n);
    switch (n)
    {
    case 1:
        enqueue();
        display();
        break;
    case 2:
        dequeue();
        display();
        break;
    case 3:
        exit(0);
        break;
    default:
        printf("\nMake a valid choice!!\n");
    }
    main();
}