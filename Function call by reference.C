#include<stdio.h>

int add(int *num1 , int *num2){
		int sum;
		sum = *num1 + *num2;
		return sum;
	}
int main(){
	
	int result;
	int x=10,y=20;
	
	result = add(&x , &y);
	printf("Result is: %d\n", result);
	
	return 0;
}
