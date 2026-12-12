#include <stdio.h>
#include <stdlib.h>
#define size 3
int queue[size], r = -1, f = 0;
void enqueue()
{
    if (r == size - 1)
        printf("\n\nQueue Overflow\n");
    else
    {
        printf("\n\nEnter the value = ");
        scanf("%d", &queue[++r]);
    }
}
void dequeue()
{
    if (f > r)
    {
        printf("\nDeletion not possible\n");
    }
    else
        printf("\n%d deleted!!\n", queue[f++]);
}
void display()
{
    if (!(f > r))
    {
        int i = f;
        printf("\nQueue data : ");
        while (i <= r)
            printf("%d ", queue[i++]);
    }
    else
        printf("\nqueue Is Empty\n");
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