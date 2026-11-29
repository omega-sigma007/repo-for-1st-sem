// Leetcode problem no. : 27
int removeElement(int *a, int n, int val)
{
    int j = 0, i;
    if (n == 1 && a[j] == val)
    {
        a[j] = j;
        return j;
    }
    for (i = 0; i < n; i++)
    {
        if (a[i] != val)
        {
            a[j] = a[i];
            j++;
        }
    }
    return j;
}