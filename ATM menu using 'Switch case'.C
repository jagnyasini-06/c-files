#include<stdio.h>

int main(){
	int pin, choice;
	float balance = 10000.0, amount;
	
	printf("Welcome to XYZ Bank ATM\n");
	printf("Enter your PIN:");
	scanf("%d", &pin);
	
	if(pin == 1234){
		printf("Logic successful !\n");
		while (1){
			printf("\nMenu:\n");
			printf("1. Check balance\n");
			printf("2. Withdraw Cash\n");
			printf("3. Deposit Cash\n");
			printf("4. Change PIN\n");
			printf("5. Exit\n");
			printf("Enter your choice:");
			printf("%d", &choice);
			
			switch (choice){
				case 1:
					printf("Your balance is: %.2f\n", balance);
					break;
				case 2:
					printf("Enter amount to withdraw:");
					scanf("%f", &amount);
					if(amount > balance){
						printf("Insufficient balance!\n");
					}else{
						balance -= amount;
						printf("Withdrawal successful. Remaining balance: %.2f\n", balance);
					}
					break;
				case 3:
					printf("Enter amount to deposit:");
					scanf("%f", &amount);
					balance += amount;
					printf("Deposit successful. New balance: %.2f\n", balance);
					break;
				case 4:
					printf("Enter new PIN:");
					scanf("%d", &pin);
					printf("PIN change successfully!\n");
					break;
				case 5:
					printf("Thank you for using XYZ Bank ATM. Goodbye!\n");
					return 0;
				default:
					printf("Invalid choice. please try again.\n");
			}
		}
	}else{
		printf("Invalid PIN. Transaction cancelled.\n");
	}
	return 0;
}
