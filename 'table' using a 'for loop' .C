#include<stdio.h>
int main(){
	int num,n,i;
	
	printf("enter a number:");
	scanf("%d", &num);
	
	printf("enter the number up to which you want to print the table: ");
	scanf("%d", &n);
	
	printf("table of %d:\n", num);
	for(i=1; i<=n; i++){
		printf("%d * %d = %d\n",num,i,num*i);
	}
	
	return 0;
}
