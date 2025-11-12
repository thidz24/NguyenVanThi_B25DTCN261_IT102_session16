#include <stdio.h>
#include <ctype.h>
int main() {
	char random[]="Penaldo vap co 2 lan 1 tuan@gmail.com";
	int number_count=0,letters_count=0,special_count=0;
	printf("Chuoi la: %s\n",random);
	for(int i=0;random[i]!='\0';i++){
		if(isalpha(random[i])){
			letters_count++; 
		} else if(isdigit(random[i])){
			number_count++; 
		} else if (!isspace(random[i])){
			special_count++; 
		} 
	} 
	printf("So chu cai la: %d\n",letters_count);
	printf("So chu so la: %d\n",number_count);
	printf("So ky tu dac biet la: %d\n",special_count);
	return 0; 
} 
