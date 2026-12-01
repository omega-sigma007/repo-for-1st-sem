#include <stdio.h>
#include <string.h>
int main()
{
    // Z Function Calculation. O(n^2)
    char a[20] = "abcababcabcd";
    int i, n = strlen(a), z[20] = {};
    for (i = 1, z[0] = 0; i < n; i++)
    {
        while (a[z[i]] == a[i + z[i]] && z[i] <= n - i - 1)
            z[i]++;
    }
    for (int k = 0; k < i; k++)
        printf("%d ", z[k]);

    return 0;
}