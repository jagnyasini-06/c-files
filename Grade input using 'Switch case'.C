#include<stdio.h>
//#include<ctype.h>

int main(){
	char grade;
	
	printf("Enter the grade (A,B,F,S,Y):");
	scanf("%c", &grade);
	
	//grade=toupper(grade);
	
	switch (grade){
		
	     case 'S':printf("SUPER\n");break;
	     case 'A':printf("VERY GOOD\n");break;
	     case 'B':printf("FAIT\n");break;
	     case 'Y':printf("ABSENT\n");break;
	     case 'F':printf("FAILS\n");break;
	
	default:
		printf("ERROR IN GRADE\n");
    }
    return 0;
}
