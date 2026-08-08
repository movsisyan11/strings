#include <stdio.h>

char *strstr(const char *haystack, const char *needle);

int main()
{
    char haystack[20] = "hello to everyone";

    printf("%s", strstr(haystack, "every"));
}

char *strstr(const char *haystack, const char *needle)
{
    for (int i = 0; haystack[i] != '\0'; ++i)
    {
        if (haystack[i] == needle[0])
        {
            char a = 1;

            for (int j = i; needle[j - i] != '\0'; ++j)
            {
                if (haystack[j] != needle[j - i])
                {
                    a = 0;
                    break;
                }
            }

            if (a)
                return (char *)haystack + i;
        }
    }

    return NULL;
}
