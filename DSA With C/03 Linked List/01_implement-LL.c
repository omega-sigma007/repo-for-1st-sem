#include <stdio.h>
#include <stdlib.h>
struct node
{
    int value;
    struct node *next;
};
typedef struct node node;
node *top;
int main()
{
    node *x;
    int v = 10;
    for (int i = 1; i <= 5; i++, v += 5)
    {
        node *newnode;
        newnode = (node *)malloc(sizeof(node));
        newnode->value = v;
        newnode->next = NULL;
        if (i == 1)
        {
            top = x = newnode;
        }
        else
        {
            x->next = newnode;
            x = newnode;
        }
    }

    for (node *j = top; j->next != NULL; j = j->next)
    {
        printf("Data = %d\tAdress = %u\n", j->value, j->next);
    }
    free(top);
    return 0;
}
