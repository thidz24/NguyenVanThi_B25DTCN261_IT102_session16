#include <stdio.h>
#include <ctype.h>
int main() {
	char random[] = "messi la cau thu vi dai nhat moi thoi dai";
	int n=0,flag=1;
	printf("Chuoi la: %s\n",random); 
	do{
		if(isspace(random[n])){
			flag =1; 
		} else if(flag&&isalpha(random[n])){
			random[n] = toupper(random[n]);
			flag =0; 
		} else {
			flag =0; 
		} 
		n++; 
	} while(random[n]!='\0'); 
	printf("Chuoi after la: %s\n",random);
	return 0; 
} 
