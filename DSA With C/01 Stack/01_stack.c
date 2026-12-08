#include <stdio.h>
#include <stdlib.h>
#define size 3
int stack[size], top = -1;
void push()
{
    if (top < size - 1)
    {
        top++;
        printf("\n\nEnter the value = ");
        scanf("%d", &stack[top]);
    }
    else
        printf("\n\nStack Overflow\n");
}
void pop()
{
    if (top != -1)
    {
        printf("\n\n%d removed \n", stack[top]);
        top--;
    }
    else
        printf("\n\nStack Underflow\n");
}
void peep()
{
    if (top != -1)
    {
        int i = 0;
        printf("\n\nStack data : ");
        while (i <= top)
            printf("%d ", stack[i++]);
    }
    else
        printf("\n\nStack Is Empty\n");
}
int main()
{
    int n;
    printf("\n\n****MENU****\n");
    printf("1 -> PUSH\n");
    printf("2 -> POP\n");
    printf("3 -> EXIT\n");
    printf("Enteer your choice = ");
    scanf("%d", &n);
    switch (n)
    {
    case 1:
        push();
        peep();
        break;
    case 2:
        pop();
        peep();
        break;
    case 3:
        exit(0);
        break;
    default:
        printf("\nMake a valid choice!!\n");
    }
    main();
    return 0;
}