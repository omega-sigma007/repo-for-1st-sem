#include <stdio.h>
#include <windows.h>
int main(int argc, char *argv[])
{
    for (int i = 0, j; i < argc; i++)
    {
        for (j = 0; argv[i][j] != '\0'; j++)
        {
            printf("%c", argv[i][j]);
            Sleep(400);
        }
        printf("\n");
    }
}