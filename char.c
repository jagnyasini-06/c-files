#include<stdio.h>
int main(){
	char ch;
	printf("Please enter character: ");
	scanf("%c", &ch);
	
	switch(ch){
	case 'A':case 'e':case 'i':case 'u':case 'O':case 'U':case 'a':case 'E':case 'I':case 'o':printf("It is a vowel");break;
	default:printf("\nIt is a consonant");	
	}
	

	return 0;
}
