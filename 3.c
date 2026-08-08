#include <stdio.h>

char *strcat(char *dest, const char *src);

int main(){

char dest[6] = {"hello"};
char src[6] = {"world"};

strcat(dest,src);

printf("%s", strcat(dest,src));

}


char *strcat(char *dest, const char *src){
    
    int i = 0;
    int j = 0;

    while (dest[i] != '\0')
       { i++;};

    while (src[j] != '\0')
    {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';

    return dest;

}
