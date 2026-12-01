// We will be given a sorted array
// And we have to calc. the pair that gives our target sum
// if said, whenever we cannot find any vaid
#include <stdio.h>
void pair_sum_brute_force(int *a, int aSize, int *pair, int tar)
{
    int f = 0;
    for (int i = 0; i < aSize; i++)
    {
        for (int j = 0; j < aSize; j++)
            if (a[i] + a[j] == tar)
            {
                pair[0] = a[i], pair[1] = a[j];
                f = 1;
                break;
            }
        if (f)
            break;
    }
}
void pair_sum_optimised(int *a, int aSize, int *pair, int tar)
{
    // 2 pointer approach

    int i = 0, j = aSize - 1;
    while (i < j)
    {
        if (a[i] + a[j] == tar)
        {
            pair[0] = a[i], pair[1] = a[j];
            break;
        }
        else if (a[i] + a[j] < tar)
            i++;
        else if (a[i] + a[j] > tar)
            j--;
    }
}
int main()
{
    int n, tar, pair[2];
    printf("range = ");
    scanf("%d", &n);
    int a[n];
    printf("Array Input = ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Tar = ");
    scanf("%d", &tar);
    pair_sum_brute_force(a, n, pair, tar);
    // pair_sum_optimised(a, n, pair, tar);
    printf("Pair = %d,%d", pair[0], pair[1]);
    return 0;
}