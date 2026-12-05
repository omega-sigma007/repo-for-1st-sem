// Det. for 3*3
#include <stdio.h>
void printMat(int n, int a[n][n])
{
    printf("\nMATRIX :-\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }
}
int det(int n, int a[n][n])
{
    int b[3][5], sum = 0, x, p = 1;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (j <= 2)
                b[i][j] = a[i][j];
            else
                b[i][j] = a[i][j - 3];
        }
    }

    for (int j = 0; j < 3; j++)
    {
        x = j;
        for (int i = 0; i <= 2; i++)
        {
            p *= b[i][x++];
        }
        sum += p;
        p = 1;
    }
    for (int j = 2; j < 5; j++)
    {
        p = 1, x = j;
        for (int i = 0; i <= 2; i++)
            p *= b[i][x--];
        sum -= p;
    }
    printf("det. = %d", sum);
}
int main()
{
    int a[3][3] = {
        {1, 2, 3},
        {0, 2, 4},
        {3, 2, 5}};

    printMat(3, a);
    det(3, a);

    return 0;
}