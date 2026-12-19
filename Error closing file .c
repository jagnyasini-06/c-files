#include <stdio.h>
int main(){
	
	FILE *file_ptr = fopen("example.txt", "w");
	if(file_ptr == NULL){
		
		printf("Error opening file");
		return 1;
	}
	
	fprintf(file_ptr, "Hello, world!\n");
	if(fclose(file_ptr)  !=0){
		printf("Error closing file");
		return 1;
	}
	printf("File operation completed successfully.\n");
	
	return 0;
}
