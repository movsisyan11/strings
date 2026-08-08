#include <stdio.h>

size_t strlen(const char *s);

int main(){
   char s[6] = {"hello"};
   strlen(s);
    printf("%zu\n", strlen(s));
    return 0; 
}

size_t strlen(const char *s){
    int i = 0;

    while(s[i] != '\0'){
        ++i;
    }

    return i;
}
