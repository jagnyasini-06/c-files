#include<stdio.h>

int main(){
	int units;
	float bill;
	
	printf("Enter electricity units consumed:");
	scanf("%d", &units);
	
	switch(units <= 100){
		case 1:
			bill = units * 1.50;
			break;
		default:
			switch(units <= 200){
				case 1:
					bill = 100 * 1.50 + (units - 100)*2.50;
					break;
				default:
					switch (units <= 300){
						case 1:
							bill = 100*1.50 + 100*2.50 + (units - 200)*3.50;
							break;
						default:
							bill = 100*1.50 + 100*2.50 + 100*3.50 +(units -300)*4.50;
							
					}
			}
	}
	printf("Electricity bill: %2f\n",bill);
	return 0;
}
