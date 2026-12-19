#include <stdio.h>
#include <string.h>

int main(){
	char greeting[20];
	char name[] = "Alice";
	
	printf("Hello, %s!\n", name);
	
	printf("Enter a greeting: ");
	scanf("%s", greeting);
	
	printf("You entered: %s\n", greeting);
	
	return 0;
	
}
