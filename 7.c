#include <stdio.h>

void *memset(void *s, int c, size_t n);

int main()
{
    char str[20] = "Hello world";

    memset(str, '*', 5);

    printf("%s\n", str);

    return 0;
}



void *memset(void *s, int c, size_t n)
{
    unsigned char *ptr = s;
    size_t i = 0;

    while (i < n)
    {
        ptr[i] = c;
        i++;
    }

    return s;
}

