#include <stdio.h>
int main(){	
	char string[255];
	int wspace=0;
	printf("Enter string to count whitespaces:\n");
	scanf("^[\n\t]", string);
	for (int i=0;i<255;i++){
		if (string[i]==' '){
			wspace++;
		}
	}
	printf("Whitespaces= %d\n", wspace);
	return 0;
}
