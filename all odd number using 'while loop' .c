#include<stdio.h>
int main(){
	int n,i=1;
	
	printf("enter a positive number:");
	scanf("%d", &n);
	
	printf("odd number is:",n);
	while(i<=n){
	     if(i % 2!=0){
	     	printf("%d", i);
		 }
		 i++;
	}
	return 0;
}
