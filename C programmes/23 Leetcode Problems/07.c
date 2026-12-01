// LeetCode 28 :Find the Index of the First Occurrence in a String
int strStr(char *haystack, char *needle)
{
    int i, j = 0;
    for (i = 0; haystack[i] != '\0'; i++)
    {
        j = 0;
        while (haystack[i + j] == needle[j] && haystack[i + j] != '\0')
        {
            j++;
        }
        if (needle[j] == '\0')
            return i;
    };
    return -1;
}
// Optimisation needed.