#include <stdio.h>

char *strcpy(char *dest, const char *src);

int main(){
	char dest[6] = {"hello"};
	char src[6] = {"world"};
	strcpy(dest, src);
	printf("%s", strcpy(dest, src));
}

char *strcpy(char *dest, const char *src){

	int i = 0;
	
	while(src[i] != '\0'){
		
		dest[i] = src[i];
		++i;



}

	dest[i] = '\0';
	return dest;



}
