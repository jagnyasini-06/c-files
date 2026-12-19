#include <stdio.h>

int main(){
	int arr[100],n,i,largest,second;
	printf("Enter array size:");
	scanf("%d", &n);
	
	printf("Enter array elements:");
	for(i = 0; i < n; i++){
		scanf("%d", &arr[i]);
	}
	if(n<2){
		printf("Array should have at least 2 elements\n");
		return 0;
	}
	largest = second =arr[0];
	for(i = 1; i < n; i++){
		if(arr[i] > largest){
			second = largest;
			largest = arr[i];	
		}else if(arr[i] > second && arr[i] != largest){
			second = arr[i];
		}
	}
	if(second == largest){
		printf("No second largest element\n");
	}else {
		printf("Second largest number is %d\n", second);
		
	}
	return 0;
	    
}
