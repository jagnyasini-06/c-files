#include<stdio.h>
int main(){
	int num,reversednum=0,remainder;
	
	printf("Enter a number:");
	scanf("%d", &num);
	
	for(; num !=0; num/=10){
		remainder=num % 10;
		reversednum=reversednum * 10 + remainder;
	}
	
	printf("Reversed number: %d\n", reversednum);
	return 0;    
	
}
