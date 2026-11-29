// 344. Reverse String
void swap(char *a, int x, int y)
{
    a[x] = a[x] + a[y];
    a[y] = a[x] - a[y];
    a[x] = a[x] - a[y];
}
void reverseString(char *a, int n)
{
    int i = 0, j = n - 1;
    for (; i < j; i++, j--)
    {
        swap(a, i, j);
    }
}