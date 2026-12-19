#include<stdio.h>

int main(){
	int arr[3]={10,20,30};
	int *ptr2=&arr[2];
	int *ptr0=&arr[0];
	
	printf("Pointer 2 Address: %d\n", (void*)ptr2);
	printf("Pointer 0 Address: %d\n", (void*)ptr0);
	
	long difference = ptr2 - ptr0;
	
	printf("Difference in elements between pointers: %ld\n", difference);
	
	ptr2 = ptr2 -2;
	printf("Value of ptr2 after subtracting 2: %d\n", * ptr2);
	
	return 0;
}
