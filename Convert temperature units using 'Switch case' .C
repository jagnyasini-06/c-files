#include<stdio.h>

int main(){
	int choice;
	float temp, result;
	
	printf("Temperature Unit Converter\n");
	printf("1. Celsius to Fahrenheit\n");
	printf("2. Fahrenheit to celsius\n");
	printf("3. Celsius to Kelvin\n");
	printf("4. Kelvin to Celsius\n");
	printf("5. Fahrenheit to Kelvin\n");
	printf("6. Kelvin to Fahrenheit\n");
	printf("Enter your choice (1-6):");
	scanf("%d", &choice);
	
	printf("Enter termperature:");
	scanf("%f", &temp);
	
	switch (choice){
		case 1:
			result = (temp * 9/5)+32;
			printf("%.2fC = %.2fF\n", temp, result);
			break;
		case 2:
			result = (temp - 32) * 5/9;
			printf("%.2fF = %.2fC\n", temp, result);
			break;
		case 3:
			result = temp + 273.15;
			printf("%.2fC = %.2fK\n", temp, result);
			break;
		case 4:
			result = temp - 273.15;
			printf("%.2fK = %.2fC\n", temp, result);
			break;
		case 5:
			result = (temp - 32) * 5/9 + 273.15;
			printf("%.2fF = %.2fK\n", temp, result);
			break;
			
	}
	return 0;	
}
