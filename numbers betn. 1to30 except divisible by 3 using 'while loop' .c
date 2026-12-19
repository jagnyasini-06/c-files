#include<stdio.h>
int main(){
	int i=1;
	
	printf("numbers between 1 to 30 except divisible by 3:\n");
	while(i<=30){
		 if(i % 3 !=0){
		 	printf("%d", i);
		 }
		 i++;
	}
	return 0;
}
