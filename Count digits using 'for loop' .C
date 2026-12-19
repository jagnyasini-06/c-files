#include<stdio.h>
int main(){
	int num,count=0;
	
	printf("Enter a number:");
	scanf("%d", &num);

	for(; num !=0; num/=10){
		count++;
	}
	
	printf("number of digits:%d\n",count);
	return 0;
	    

}
