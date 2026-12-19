#include<stdio.h>
int main(){
	char *months[] = {"January","February","March","April","May","June",
	                 "July","August","September","October","November","December"};
	
	printf("Enter month number (1-2): number (1-12):");
	scanf("%d", &month);
	
	if(month >=1 && month <=12){
		printf("%s\n", months[month - 1]);
	}
	else{
		printf("Invalid month number. please enter a number between 1 and 12.\n");
	}
	return 0;
}
