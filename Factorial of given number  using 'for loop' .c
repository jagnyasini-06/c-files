
#include<stdio.h>
int main(){
	int n,i;
    long long factorial=2;
	
	printf("enter a positive integer:");
	scanf("%d", &n);
	
	if(n<0){
	 printf("error: factorial is not defined for negative numbers. \n");
	}
	else{
		for(i=1; i<=n; i++){
		factorial*=i;
	}
	   printf("factorial of %d=%llu\n", n, factorial);
	
    }  
	
	return 0;
}
