#include<stdio.h>
void printNaturalNumber(int n){
	if(n>0){
		printNaturalNumber(n-1);
		printf("%d", n);
	}
}
int main(){
	int num;
	printf("Enter a number:");
	scanf("%d", &num);
	
	if(num<=0)
	 printf("please enter a positive integer.\n");
	else{
		printf("Natural numbers upto %d:,num");
	//	printNaturalNumbers(num);
	}
	return 0;
}
