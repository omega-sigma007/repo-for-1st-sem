// Leetcode problem no. : 26
int removeDuplicates(int *a, int n)
{
    // a = array, n = initial array size
    int j = 0;
    if (n == 0)
        return j; // the edge case i.e. for a null/0 sixed array the j should be 0
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] != a[i + 1])
        {
            j++;
            a[j] = a[i + 1];
        }
    }
    return j + 1;
}