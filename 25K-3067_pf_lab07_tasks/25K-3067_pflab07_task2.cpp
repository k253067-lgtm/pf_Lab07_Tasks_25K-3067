#include <stdio.h>
int main(){
	int size=0;
	printf("Enter number of elements of the list you want to reverse:\n");
	scanf("%d", &size);
	int num=0;
	int nums[size];
	for (int i=0; i<size; i++){
		printf("Enter number to add to the list:\n");
		scanf("%d", &num);
		nums[i]= num;
		
	}
	for (int j=size-1; j>=0; j--){
		printf("%d ", nums[j]);
	}
	
	return 0;
}
