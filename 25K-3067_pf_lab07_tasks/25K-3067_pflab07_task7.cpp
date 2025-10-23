#include <stdio.h>

int search(int arr[10], int searchnum){
	for (int i=0; i<10; i++){
		if (searchnum==arr[i]){
			return i;
		}
	}
	return -1;
}

int main(){
	int searchnum=0;
	int index=-1;
	int nums[10]={1,2,3,4,5,6,7,8,9,10};
	printf("Enter number to search for in array:\n");
	scanf("%d", &searchnum);
	index= search(nums, searchnum);
	(index==-1)?printf("Not found in array"):printf("Found at location %d", index);
	
	
	
	return 0;	
}
