#include<stdio.h>
int main(){
	int i=1;
	
	printf("numbers between 1 to 30 except divisible by 5:\n");
	while(i<=30){
		if(i % 5 !=0){
			printf("%d", i);
		}
		i++;
	}
	return 0;
}
