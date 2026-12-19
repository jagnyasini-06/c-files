#include<stdio.h>
int main(){
	
	
	printf("press 1: sunday\n");
	printf("press 2: monday\n");
	printf("press 3: tuesday\n");
	printf("press 4: wednesday\n");
	printf("press 5: thursday\n");
	printf("press 6: friday\n");
	printf("press 7: saturday\n\n");
	
	
	
	switch('day'){
	case 1:printf("sunday");
	case 2:printf("monday");
	case 3:printf("tuesday");
	case 4:printf("wednesday");
	case 5:printf("thursday");
	case 6:printf("friday");
	case 7:printf("saturday");
	default:printf("\n!Wrong! Enter invalid number");	
	}
	
	int day;
	printf("Please enter a day number(1-7): ");
	scanf("%d", &day);
	return 0;
}
