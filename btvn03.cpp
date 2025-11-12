#include <stdio.h>
#include <string.h> 
int main() {
	char random[] = "Thidz";
	printf("Chuoi bat ki: %s\n",random);
	printf("Chuoi dao nguoc la: ");
	for(int i=strlen(random)-1;i>=0;i--){
		printf("%c",random[i]); 
	} 
	return 0; 
}
