#include <stdio.h> 
int main() { 
    
	// Open file in read mode 
	FILE *file = fopen("example.txt", "r"); 
	
	if (file == NULL) { 
	   printf("Error!\n"); 
	   return 1;
    }
	 
    printf("Successfull\n"); 
    
	// Close the file 
	fclose(file); 
	return 0;
}
