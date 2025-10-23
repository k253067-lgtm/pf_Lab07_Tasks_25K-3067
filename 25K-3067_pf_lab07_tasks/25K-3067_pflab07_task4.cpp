#include <stdio.h>
int main(){
	char str[50];
	printf("Enter a string of characters, any numbers will be discarded:");
	scanf("%[^1-9]", str);
	printf("%s", str);
}
