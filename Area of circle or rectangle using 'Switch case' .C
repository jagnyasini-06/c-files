#include<stdio.h>

#define PI 3.14159

int main(){
	int choice;
	float radius, length, width, area;
	
	printf("Menu:\n");
	printf("1. Calculate area of Circle\n");
	printf("2. Calculate area of Rectangle\n");
	printf("Enter your choice (1/2):");
	scanf("%d", &choice);
	
	switch(choice){
		case 1:
			printf("Enter radius of circle:");
			scanf("%f", &radius);
			area=PI * radius * radius;
			printf("Area of circle:%.2f\n", area);
			break;
		case 2:
			printf("Enter length of rectangle:");
			scanf("%f", &length);
			printf("Enter width of rectangle:");
			scanf("%f", &width);
			area = length * width;
			printf("Area of rectangle: %2f.\n", area);
			break;
		default:
			printf("Invalid choice. please enter 1 or 2.\n");
	}
	return 0;
}
