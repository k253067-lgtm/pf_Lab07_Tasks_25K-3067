#include <stdio.h>
int main(){
	int size=0;
	printf("Enter number of elements you want to sum:\n");
	scanf("%d", &size);
	int nums[size];
	int sum=0;
	for (int i=0; i<size; i++){
		printf("Enter number to add to total:\n");
		scanf("%d", &nums[i]);
	}
	for (int j=0; j<size; j++){
		sum= sum+nums[j];
	}
	printf("total= %d", sum);

	return 0;
	
}
