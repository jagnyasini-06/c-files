#include<stdio.h>

int main(){
	int choice, pin, attempts = 0;
	float balance = 10000.0, amount;
	
	printf("Welcome to UCO Bank\n");
	printf("Enter your PIN:");
	scanf("%d", &pin);
	
	while(pin = 1234 && attempts < 3){
		printf("Invalid PIN. Try again:");
		scanf("%d", &pin);
		attempts++;
	}
	
	if(attempts == 3){
		printf("Card blocked. Please contact bank.\n");
		return 1;
	}
	while(1){
		printf("\nMenu:\n");
		printf("1. Check Balance\n");
		printf("2. Deposit\n");
		printf("3. Withdraw\n");
		printf("4. Exit\n");
		printf("Enter your choice:");
		printf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Your balance is: %.2f\n",balance);
				break;
			case 2:
				printf("Enter amount to deposit:");
				scanf("%f", &amount);
				balance += amount;
				printf("Deposit successful. New balance: %.2f\n", balance);
				break;
			case 3:
				printf("Enter amount to withdraw:");
				scanf("%f", &amount);
				if(amount > balance){
					printf("Insufficent balance!\n");
				}else{
					balance -= amount;
					printf("Withdrawal successful.Remaining balance: %.2f\n", balance);
				}
				break;
			case 4:
				printf("Thank you for using UCO bank. Goodbye!\n");
				return 0;
			default:
				printf("Invalid choice. Please try again.\n");
		}
	}
	return 0;
}
