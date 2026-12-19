//0 to 18(child)
   //1 to 6(new born)
   //6 to 12(toddler)
   //13 to 18(teen age)
//18 to 60(eligible for work)
   //18 to 25(may be student)
   //25 to 60(working)
//60 to 80(senior citizen)
//80 to above(super senior citizen)
#include<stdio.h>
int main(){
	int age;
	    printf("enter your age");
	    scanf("%d",&age);
	    if(age<=18){
	    	printf("you are child");
	    	if(age>=1 && age<=6){
	    		printf("you are a new born");
			}
			else if(age>=7 && age<=12){
				printf("you are a toddler");
			}
			else{
				printf("you are a teen age");
			}
			
		}
		else if(age>18 && age<=60){
			printf("you are eligible for work");
		}
		     if(age>18 && age<=25){
			printf("you are a student");
		}
		else{
			printf("you are working");
		}
	    else if(age>60 && age<=80){
			    printf("you are senior citizen");
		}
		else{
			printf("super senior citizen");
		}
		   
	
	}
	return 0;	
		
}
