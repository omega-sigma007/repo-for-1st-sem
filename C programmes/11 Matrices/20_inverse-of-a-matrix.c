// Inverse of a matrix
#include <stdio.h>
#define n 3
static int inline Pow(int b, int i)
{
    return ((b == -1) && (i % 2 == 0)) ? 1 : -1;
}

int mi[n - 1][n - 1];
void printMat(int size, int x[size][size])
{
    for (int i = 0; i < size; i++)
    {
        printf("[");
        for (int j = 0; j < size; j++)
        {
            printf("%d ", x[i][j]);
        }
        printf("]\n");
    }
    printf("\n");
}
int minor(int a[n][n], int skipRow, int skipCol)
{
    int l = 0, m = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == skipRow)
            continue;
        for (int j = 0; j < n; j++)
        {
            if (j == skipCol)
                continue;
            mi[l][m++] = a[i][j];
        }
        l++, m = 0;
    }
    printf("Minor of %d :-\n", a[skipRow][skipCol]);
    printMat(2, mi);
    return ((mi[0][0] * mi[1][1]) - (mi[0][1] * mi[1][0]));
}
void cofact_matrix(int a[n][n], int coFact[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            coFact[i][j] = minor(a, i, j) * Pow((-1), i + j);
        }

        printf("\n");
    }
}
void transpose(int a[n][n], int aT[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            aT[j][i] = a[i][j];
        }
    }
}
int det(int a[n][n], int adj[n][n])
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[0][i] * adj[i][0];
    }
    return sum;
}
int main()
{
    int a[n][n] = {
        {1, 2, 3},
        {0, 5, 6},
        {7, 8, 10}};
    int coFact[n][n], adj[n][n], detA;

    cofact_matrix(a, coFact);
    transpose(coFact, adj);
    detA = det(a, adj);

    printf("a :-\n");
    printMat(n, a);
    printf("coFact(a) :-\n");
    printMat(n, coFact);
    printf("adj(a) :-\n");
    printMat(n, adj);

    // Inverse Logic
    printf("\ndet(a) = %d", detA);
    if (detA != 0)
    {
        printf("\n\nInverse exists.\n");
        printf("Inverse of a :-\n\n");
        printf("1/(%d)", detA);
        printMat(n, adj);
    }
    else
        printf("\n\nInverse doesnot exist.\n");

    return 0;
}