#include <stdio.h>
int main(){
	int a1[5]={1,2,3,4,5};
	int a2[5]={6,7,8,9,10};
	int a3[10];
	for (int i=0; i<=9; i++){
		if (i<=4){
			a3[i]=a1[i];
		}else{
			a3[i]=a2[i-5];
		}
	}
	printf("\nArray 1:\n");
	for (int k=0; k<5; k++){
		printf("%d ", a1[k]);
	}
	printf("\nArray 2:\n");
	for (int l=0; l<5; l++){
		printf("%d ", a2[l]);
	}
	printf("\nMerged array:\n");
	for (int j=0; j<=9; j++){
		printf("%d ", a3[j]);
	}
	return 0;
}
