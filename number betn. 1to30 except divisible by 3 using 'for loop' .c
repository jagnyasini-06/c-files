#include<stdio.h>

int main(){
	int i;
	
	printf("numbers between 1 to 30 except divisible by 3:\n");
	for (i=1; i<=30; i++){
		if(i % 3 !=0){
		   printf("%d", i);
		}
	}
	return 0;
}
