#include<stdio.h>
int main(){
	int n,i=1,sum=0;
	
	printf("enter a positive number:");
	scanf("%d", &n);
	
	while(i<=n){
		sum=sum+i;
	    i++;
	}
	printf("sum of first natural numbers:%d\n",sum);
	return 0;
}
