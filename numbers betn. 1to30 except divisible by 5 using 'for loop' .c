#include<stdio.h>
int main(){
	int i;
	
	printf("number between 1 to 30 except divisible by 5:\n");
	for(i=1; i<=30; i++){
		if(i % 5 !=0){
			printf("%d", i);
		}
	}
	return 0;
}
