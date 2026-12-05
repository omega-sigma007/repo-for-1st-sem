// // WAP to print the determinant of a matrix
// #include <stdio.h>
// #include <stdlib.h>
// void main()
// {
//     int i, j, r, c, k, s = 0;
//     printf("Enter the No. of Row & column = ");
//     scanf("%d%d", &r, &c);
//     int a[r][c], x[(r - 1) * (r - 1)], q;
//     if (r != c)
//     {
//         printf("Tomar ta square naa tai korbo na..:)");
//         exit(0);
//     }
//     //Input
//     printf("Enter the No. using ' ' = ");
//     for (i = 0; i < r; i++)
//     {
//         for (j = 0; j < c; j++)
//             scanf("%d", &a[i][j]);
//     }
//     //Output
//     printf("Matrix = \n");
//     for (i = 0; i < r; i++)
//     {
//         for (j = 0; j < c; j++)
//             printf("%d ", a[i][j]);
//         printf("\n");
//     }
//     if (r == 2)
//     {
//         printf("Solve = %d", a[0][0] * a[1][1] - a[1][0] * a[0][1]);
//         exit(0);
//     }
//     for (k = 0; k < r; k++)
//     {
//         for (i = 0, q = 0; i < r; i++)
//         {
//             if (k != i)
//             {
//                 for (j = 0; j < c; j++)
//                 {
//                     if (j != 0)
//                         x[q++] = a[i][j];
//                 }
//             }
//         }
//         if (k == 1)
//             s -= a[k][0] * (x[0] * x[3] - x[1] * x[2]);
//         else
//             s += a[k][0] * (x[0] * x[3] - x[1] * x[2]);
//     }
//     printf("\n\nSolve = %d", s);
// }

#include <stdio.h>
#include <math.h>

int main()
{
    int n;
    double a[10][10], det = 1.0;

    printf("Enter the order of matrix: ");
    scanf("%d", &n);

    if (n < 1 || n > 10)
    {
        printf("Invalid matrix order!\n");
        return 1;
    }

    printf("Enter the elements of the matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%lf", &a[i][j]);
        }
    }

    // Gauss Elimination
    for (int i = 0; i < n; i++)
    {
        // Find a non-zero pivot
        int pivot = i;

        for (int k = i + 1; k < n; k++)
        {
            if (fabs(a[k][i]) > fabs(a[pivot][i]))
                pivot = k;
        }

        // If pivot is zero, determinant is zero
        if (fabs(a[pivot][i]) < 1e-12)
        {
            det = 0.0;
            break;
        }

        // Swap rows if necessary
        if (pivot != i)
        {
            for (int j = 0; j < n; j++)
            {
                double temp = a[i][j];
                a[i][j] = a[pivot][j];
                a[pivot][j] = temp;
            }

            det = -det;
        }

        // Multiply determinant by pivot
        det *= a[i][i];

        // Make elements below pivot zero
        for (int k = i + 1; k < n; k++)
        {
            double factor = a[k][i] / a[i][i];

            for (int j = i; j < n; j++)
            {
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    printf("Determinant = %.2lf\n", det);

    return 0;
}
