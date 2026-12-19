#include <stdio.h>

int main(){
	int arr[100],n,i,small,pos;
	printf("Enter array size:");
	scanf("%d", &n);
	
	printf("Enter array elements:");
	for(i = 0; i < n; i++);{
	   scanf("%d", &arr[i]);
    }
    
	small = arr[0];
	pos =0;
	for(i = 1; i<n; i++){
		if(arr[i] < small){
			small = arr[i];
		}
	}
	
	printf("Smallest number is %d at position %d\n", small, pos +1);
	return 0;
}
