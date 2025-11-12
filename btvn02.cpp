#include <stdio.h>

int main() {
	char random[] = "Van Thi";
	printf("chuoi la: %s\n",random);
	printf("Cac ky tu trong chuoi la: ");
	for(int i=0;random[i]!='\0';i++){
		printf("%c ",random[i]); 
	} 
	return 0; 
} 
