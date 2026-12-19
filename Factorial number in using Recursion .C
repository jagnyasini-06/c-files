#include<stdio.h>
int Factorial(int n){
	if(n==0 || n==1)
	 return 1;
	 return n*Factorial(n-1);
}
int main(){
	int num;
	printf("Enter a number:");
	scanf("%d", &num);
	if(num<0){
	   printf("Factorial not defined for negative numbers\n");
	} else {	
	   printf("Factorial of %d:%d\n", num, Factorial(num));
    }
	   return 0;
}
