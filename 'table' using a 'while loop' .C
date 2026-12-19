#include<stdio.h>
int main(){
	int num,i=1,n;
	
	printf("enter a number:");
	scanf("%d", &num);
	
	printf("enter the number up to which you want to print the table");
	scanf("%d", &n);
	
	printf("table is %d:\n",num);
	while(i<=n){
		printf("%d * %d = %d\n",num,i,num*i);
		i++;
	}
	return 0;
}
