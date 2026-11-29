// LeetCode Q. no. : 28. Find the Index of the First Occurrence in a String
#include <stdio.h>
int strStr(char haystack[], char needle[])
{
    int i, j = 0;
    for (i = 0; haystack[i] != '\0'; i++)
    {
        if (haystack[i] == needle[j])
        {
            j++;
            if (needle[j] == '\0')
                return i - j + 1;
        }
        else
            j = 0;
    }
    return -1;
}
int main()
{
    int x = strStr("aab", "ab"); // BUG for this string.
    printf("%d\n", x);
}
// NOT CORRECT