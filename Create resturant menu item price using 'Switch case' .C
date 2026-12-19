#include<stdio.h>

int main(){
	int choice;
	
	printf("Welcome to XYZ Resturant\n");
	printf("Menu\n");
	printf("1. Veg Burger - 200\n");
	printf("2. Chiken Burger - 150\n");
	printf("3. Pizza - 200\n");
	printf("4. Sandwich - 80\n");
	printf("5. Fries - 50\n");
	printf("6. Soft Drink - 30\n");
	printf("Enter your choice (1-6):");
	scanf("%d", &choice);
	
	switch (choice){
		case 1:
			printf("Veg Burger - 120\n");
			break;
		case 2:
			printf("Chiken Burger - 150\n");
			break;
		case 3:
			printf("Pizza - 200\n");
			break;
		case 4:
			printf("Sandwich - 80\n");
			break;
		case 5:
			printf("Fries - 50\n");
			break;
		case 6:
			printf("Soft Drink - 30\n");
		
		default:
			printf("Invalid choice. Please try again.\n");
	}
	return 0;
}
