#include<stdio.h>

int main(){
	int day;
	
	printf("Enter day of the week (1-7):");
	scanf("%d", &day);
	
	switch(day){
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		printf("It is a weekday.\n");
		break;
		case 6:
		case 7:
		printf("It is a weekend.\n");
		break;
	    default:
	    	printf("Invalid day. Please enter a number between 1 and 7.\n");
	}
	return 0;
}
