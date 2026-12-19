#include<stdio.h>

int main(){
	int marks;
	
	printf("Enter students marks(0-100):");
	scanf("%d", &marks);
	
	switch(marks / 10){
		case 10:
		case 9:
			printf("Distinction\n");
			break;
	    case 8:
        case 7:
        case 6:
        	printf("Pass\n");
        	break;
        case 5:
        	printf("Pass(just)\n");
        	break;
        default:
        	printf("Fail\n");
	}
	return 0;
}
