#include<stdio.h>

int main(){
	int signal;
	
	printf("Enter traffic signal color(1-Red, 2-Yellow, 3-Green):");
	scanf("%d", &signal);
	
	switch (signal){
		case 1:printf("STOP\n");break;
		
		case 2:printf("GET READY\n");break;
		
		case 3:printf("GO\n");break;
		
		default:
			printf("Invalid signal color. please enter 1-Red, 2-Yellow, or 3-Green.\n");
	}
	return 0;
}
