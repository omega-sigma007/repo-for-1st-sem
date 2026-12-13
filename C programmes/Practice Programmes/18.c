#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char *ch[] = {"hello", "Abir", "world"};
    char a[10], b[10], c[10];
    strcpy(a, ch[0]);
    strcpy(b, ch[1]);
    strcpy(c, ch[2]);
    printf("%s\n", a);
    printf("%s\n", b);
    printf("%s\n", c);
    printf("Address of ch[0] = %u\t address of a = %u\n", ch[0], a);
    printf("Address of ch[1] = %u\t address of b = %u\n", ch[1], b);
    printf("Address of ch[2] = %u\t address of c = %u\n", ch[2], c);

    // Trying to store avaryable length var to store strings
    char *str[] = {};
    char x[100];
    // str[0] = "Shreya", str[1] = "GFG", str[2] = "Abir Ghosh", str[3] = "OOPs";
    for (int i = 0; i < 3; i++)
    {
        char *y = malloc(100);
        printf("String = ");
        gets(y);
        y = realloc(y, strlen(y) + 1);
        str[i] = &y[0];
    }
    for (int i = 0; i < 3; i++)
        printf("Adress = %u\t Str = %s\tStrlen = %d\n", str[i], str[i], strlen(str[i]));
    return 0;
}