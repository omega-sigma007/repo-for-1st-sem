// 283. Move Zeroes***
void moveZeroes(int *a, int n)
{
    // Soln tech : Ask yourself : if i get a non zero element
    // then where to put it ??
    int l = 0, r = 1;
    for (; r < n; r++)
    {
        if (a[l] == 0)
        {
            if (a[r] != 0)
            {
                a[l] = a[r];
                a[r] = 0;
                l++;
            }
        }
        else
            l++;
    }
}