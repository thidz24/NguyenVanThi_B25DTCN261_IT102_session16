#include <stdio.h>
#include <ctype.h>
int main() {
	char random[] = "Messi Is The Goat - 1st player";
	int count = 0;
	printf("Chuoi la: %s\n",random);
	for(int i=0;random[i]!='\0';i++){
		if(isalpha(random[i])){
			count ++; 
		} 
	}
	printf("So chu cai la %d",count);
	return 0; 
} 
