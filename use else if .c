#include<stdio.h>
int main(){
	int age;//0 to 18(child),18 to 60(eligible for work),60 to above(senior citizen)
	printf("enter your age");
	scanf("%d",&age);
	if(age<18){
		printf("you are child");
	}
	else if(age>=18 && age<60){
		printf("you are eligible for work");
	}
	else{
		printf("you are senior citizen");
	}
	return 0;
}
