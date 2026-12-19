#include<stdio.h>
#include<string.h>

struct Date{
	int day, month, year;
};
struct Employee{
	int id;
	char name[50];
	float salary;
	struct Date joindate;
};
int main(){
	struct Employee emp1={101, "Alice", 75000.0, {15,6,2023}};
	
	struct Employee staff[2];
	
	staff[0].id=102;
	strcpy(staff[0].name, "Bob");
	staff[0].salary=62000.50;
	staff[0].joindate.day=10;
	staff[0].joindate.month=12;
	staff[0].joindate.year=2024;
	
	struct Employee *ptr=&emp1;
	
	printf("--- Employee 1(using Pointer and Arrow) ---\n");
	printf("ID: %d\n",ptr->id);
	printf("Name; %s\n", ptr->name);
	printf("Joined: %02d/%d\n\n", ptr->joindate.day,ptr->joindate.month, ptr->joindate.year);
	
	printf("---Employee 2(using Array &Dot)---\n");
	printf("ID: %d\n", staff[0].id);
	printf("Name: %s\n", staff[0].name);
	printf("Salary: $%.2f\n", staff[0].salary);
	printf("\nSize of Employee structure: %lu bytes\n", size of(struct Employee));
	
	return 0;
	
}
