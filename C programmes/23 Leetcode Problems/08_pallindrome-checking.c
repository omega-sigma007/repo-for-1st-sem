// 125. Valid Palindrome
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
// #define abs(x) (x > 0) ? x : ((-1) * x)
int abs(int x)
{
    return (x > 0) ? x : ((-1) * x);
}
bool isAlpha(char ch)
{
    if ((ch >= 97 && ch <= 122) || (ch >= 65 && ch <= 90))
        return false;

    else if (ch == '0' || ch == '1' || ch == '2' || ch == '3' || ch == '4' || ch == '5' || ch == '6' || ch == '7' || ch == '8' || ch == '9')
        return false;

    else
        return true;
}
bool cmpchar(char a, char b)
{
    if (a >= 65 && a <= 90)
        a += 32;
    if (b >= 65 && b <= 90)
        b += 32;
    if (a != b)
        return true;
    else
        return false;
}
bool isPalindrome(char *a)
{
    int i = 0, j = strlen(a) - 1;
    for (; i <= j; i++, j--)
    {
        while (isAlpha(a[i]) && i + 1 <= j)
            i++;
        while (isAlpha(a[j]) && j - 1 >= 0)
            j--;
        if (cmpchar(a[i], a[j]) && !isAlpha(a[i]) && !isAlpha(a[j]))
            return false;
    }
    return true;
}
int main()
{
    printf("isPallindrome = %d", isPalindrome("."));

    return 0;
}
