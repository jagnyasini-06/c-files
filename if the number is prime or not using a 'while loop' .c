#include<stdio.h>

int main(){
	int num,i=2,flag=0;
	 printf("enter a positive number");
	 scanf("%d", &num);
	 
	 if(num <= 1){
	 	printf("it is a prime number\n", num);
	 	return 0;
	 }
	 while(i<=num/2){
	 	if(num % i ==0){
	 		flag = 1;
	 		break;
		 }
		 i++;
	}
	 if(flag == 0)
	    printf("it is a prime number\n",num);
	 else
	    printf("it is a not prime number\n",num);
	
	return 0;
	 
}
