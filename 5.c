#include <stdio.h>

char *strchr(const char *s, int c);


int main(){

char s[6] = {"Hello"};
int c = 'e';

printf("%s", strchr(s,c)); 

}


char *strchr(const char *s, int c){


    int i = 0;

    while (s[i] != '\0')
    {
        if (s[i] == c)
            return (char *)&s[i];

        i++;
    }

    if (c == '\0')
        return (char *)&s[i];

    return NULL;
}





