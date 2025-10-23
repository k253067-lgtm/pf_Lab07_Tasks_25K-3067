#include <stdio.h>
#include <stdbool.h>
int main(){
	int n=0;
	printf("Enter the number of elements in your list:\n");
	scanf("%d", &n);
	int arr[n];
	int copy[n];
	
	
	for (int i=0; i<n; i++){
		printf("Enter element to add to array: ");
		scanf("%d", &arr[i]);
		printf("\n");		
	}
	
	for (int l=0; l<n; l++){
		copy[l]=arr[l];
	}
	int rep_num=0;
	bool repeated= false;
	printf("Number ");
	for (int j=0; j<n; j++){
		repeated= false;
		rep_num= arr[j];
		copy[j]= 0;
		for (int k=0; k<n; k++){
			if (copy[k]!=0){
			
				if (copy[k]==rep_num){
					repeated= true;
		
				}
			}
			
		}
		if (repeated==true){
			printf("%d and ", rep_num);
		}
	}
	printf("in array occur more than once");
	
	
	return 0;
}
