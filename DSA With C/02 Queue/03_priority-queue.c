#include <stdio.h>
#include <stdlib.h>
#define size 5
int pQueue[size];
int r = -1, f = -1, data;
void enqueue();
void dequeue();
void display();
int main()
{
    while (1)
    {
        int n;
        printf("\n\n****MENU****\n");
        printf("1 -> ENQUEUE\n");
        printf("2 -> DEQUEUE\n");
        printf("3 -> EXIT\n");
        printf("\nEnter your choice = ");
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
            display();
        }
    }
}
void enqueue()
{
    if (r == size - 1)
        printf("\nQueue Overflow\n");
    else
    {
        printf("Enter the no. = ");
        scanf("%d", &data);

        if (r == -1)
            r = 0, f = 0;
        else
            r++;

        // find the priority pos.
        int i = 0;
        for (i = f; i < r; i++)
            if (data > pQueue[i])
                break;

        // Shifting of elements
        for (int j = r; j > i; j--)
        {
            pQueue[j] = pQueue[j - 1];
        }

        // Now we will store the value
        pQueue[i] = data;
    }
}
void dequeue()
{
    if (r == -1)
        printf("\nQueue Underflow\n");
    else
    {
        // We will do delete by search
        printf("Enter the data to be deleted = ");
        scanf("%d", &data);

        // Search the index of the data : using binary search operation
        int st = 0, end = r, mid = end / 2;
        while (st <= end)
        {
            if (pQueue[mid] == data)
                break;
            else if (data < pQueue[mid])
                st = mid + 1;
            else
                end = mid - 1;
            mid = (st + end) / 2;
        }
        if (st > end)
            printf("\n%d not found.\n", data);
        else
        {
            printf("\n%d is deleted from index %d\n", pQueue[mid], mid);
            // Shifting of elements
            pQueue[mid] = 0;
            for (int i = mid; i < r; i++)
            {
                pQueue[i] = pQueue[i + 1];
            }
            r--;
            if (r == -1)
                f = -1;
        }
    }
}
void display()
{
    if (r == -1)
        printf("\nQueue is EMpty\n");
    else
    {
        printf("\nPriority Queue data : ");
        for (int i = f; i <= r; i++)
            printf("%d ", pQueue[i]);
        printf("\nf = %d\t\tr = %d\n", f, r);
    }
}