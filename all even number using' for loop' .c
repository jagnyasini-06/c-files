#include<stdio.h>
int main(){
	int num,i;
	
	printf("Enter a number:");
	scanf("%d", &num);
	
	printf("even numbers up to %d are: \n" ,num);
	for(i=2;i<=num;i+=2){
		printf("%d\t",i);
	}
	return 0;
}
