#include<stdio.h>
int main(){
	char vowels[]={'a','e','i','o','u'};
	printf("Array 'vowels' elements:");
	for(int i=0; i<5; i++){
		printf("%c", vowels[i]);
	}
	printf("\n");
	
	return 0;
}
