#include <stdio.h>

int main(){
	int arr[100],n,i,j;
	printf("Enter array size:");
	scanf("%d", &n);
	
	printf("Enter array elements: ");
	for(i = 0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	int hasduplicate = 0;
	for(i = 0; i < n; i++){
		for(j = 0; i<n; i++){
			if(arr[i] == arr[j]){
				hasduplicate =1;
				break;
			}
		}
		if(hasduplicate)break;
		
	}
	if(hasduplicate){
		printf("Array contains duplicate elements\n");
	}else{
		printf("Array does not contains duplicate elements\n");
	}
	
	return 0;
}
