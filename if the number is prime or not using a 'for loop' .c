#include<stdio.h>
int main(){
	int num,i,flag=0;
	
	printf("enter a positive number:");
	scanf("%d", &num);
	
	if(num<=1){
		printf("it is not a prime number\n", num);
//	  	return 0;
	}
	for(i=2; i<=num/2; i++){
	   if(num % i == 0){
	   	  flag = 1;
	   	  break;
	   }
    }
    if(flag == 0)
       printf("it is a prime number\n",num);
    else
       printf("it is not prime number\n",num);
       
       return 0;
}
