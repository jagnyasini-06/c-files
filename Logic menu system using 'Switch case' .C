#include<stdio.h>

int main(){
	int choice;
	
	printf("Menu:\n");
	printf("1. Option 1\n");
	printf("2. Option 2\n");
	printf("3. Option 3\n");
	printf("4. Exit\n");
	printf("Enter your choice:");
	scanf("%d", &choice);
	
	switch(choice){
		case 1:
			printf("You chose Option 1\n");
			break;
		case 2:
			printf("You chose Option 2\n");
			break;
		case 3:
			printf("You chose Option 3\n");
			break;
		case 4:
			printf("Exiting...\n");
			break;
		default:
			printf("invalid choice. Please try again.\n");
	}
	return 0;
}
