// Logic :-
// rear points at the last insert index.
// front points at the index where deletion is possible.
// after deleting the last input , it points at -1, i.e. nowhere.
#include <stdio.h>
#include <stdlib.h>
#define size 4
int r = -1, f = -1;
int cqueue[size];
void enqueue()
{
    int data;
    // Insertion possible
    if ((f == 0 && r == size - 1) || f == r + 1)
        printf("\n\nQueue is FULL\n");
    else
    {
        printf("\nEnter the value = ");
        scanf("%d", &data);
        r = (r + 1) % size;
        cqueue[r] = data;
    }
    if (f == -1)
        f = r;
}
void dequeue()
{
    if (r == f)
    {
        printf("\n%d deleted\n", cqueue[f]);
        f = -1;
    }
    else if (f == -1)
        printf("\nQueue is empty\nDeletion not possible\n");
    else
    {
        printf("\n%d Deleted\n", cqueue[f]);
        f = (f + 1) % size;
    }
}
void display()
{
    if (f == -1)
        return;
    printf("\nCircular Queue data : ");
    for (int i = f;; i = (i + 1) % size)
    {
        printf("%d ", cqueue[i]);
        if (i == r)
            return;
    }
}
int main(void)
{
    int n;
    printf("\n\n****MENU****\n");
    printf("1 -> ENQUEUE\n");
    printf("2 -> DEQUEUE\n");
    printf("3 -> EXIT\n");
    printf("Enter your choice = ");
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