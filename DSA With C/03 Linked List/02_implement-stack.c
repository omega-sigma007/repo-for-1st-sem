#include <stdio.h>
#include <stdlib.h>
struct node
{
    int val;
    struct node *next;
};
typedef struct node node;
node *top = NULL;
void push();
void pop();
void disp();
int main()
{
    int n = 0;
    printf("****MENU****\n");
    printf("1.Push\n2.Pop\n3.Exit\n\n");
    printf("Choice = ");
    scanf("%d", &n);
    switch (n)
    {
    case 1:
        push();
        disp();
        break;
    case 2:
        pop();
        disp();
        break;
    case 3:
        exit(0);
        break;
    default:
        printf("\nEnter a valid Choice\n");
    }
    main();
    return 0;
}
void push()
{
    node *new;
    new = malloc(sizeof(node));
    printf("Enter the val = ");
    scanf("%d", &new->val);
    if (top)
        new->next = top;
    else
        new->next = NULL;
    top = new;
}
void pop()
{
    if (top)
    {
        node *del = top;
        top = top->next;
        free(del);
    }
}
void disp()
{
    if (top)
    {
        for (node *i = top;; i = i->next)
        {
            if (i == NULL)
                return;
            printf("Value = %d\tAddress = %u\n", i->val, i);
        }
    }
    else
        printf("\nStack is Empty\n");
}