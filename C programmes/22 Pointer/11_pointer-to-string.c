#include <stdio.h>
int main()
{
    char *s = "hello";
    printf("%s\n", s);
    s = "omegasigma";
    printf("%c\n", s[0]);
    printf("%u\n", s);
    //*(&s[2]) = 'Q';
    for (int i = 0; s[i] != '\0'; i++)
        printf("%c\t%u\n", s[i], &s[i]);

    char str[] = "best";
    printf("%s\n", str);
    str[0] = 'g';
    printf("%s\n", str);

    char *str2[] = {"Hello", "world", "I am a good boy", "YoYo"};
    str2[4] = "Omega";
    for (int i = 0; i < 5; i++)
        printf("%s\n", str2[i]);
}