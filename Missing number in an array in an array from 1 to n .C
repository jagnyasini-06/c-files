#include <stdio.h>

int main(){
	int arr[100],n,i,sum = 0;
	printf("Enter array size (n-1):size (n-1):");
	scanf("%d", &n);
	n++; //actual size is n
	
	printf("Enter array element (1 to %d except one):elements (1 to %d except one):", n);
	for(i = 0; i < n - 1; i++){
		scanf("%d", &arr[i]);
		sum += arr[i];
	}
	int totalsum = n * (n+1)/2;
	printf("Missing number is %d\n", totalsum - sum);
	return 0;
}
