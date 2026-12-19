#include<stdio.h>
int main(){
	int num, originalnum, reversednum=0;
	
	printf("Enter a number:");
	scanf("%d", &num);
	
	originalnum=num;
	
	while (num ! =0){
		remainder = num % 10;
		reversednum = reversednum * 10 +remainder;
		num/=10;
	}
	printf("reversed number of %d is: %d\n", originalnum, reversednum);
	return 0;
}
