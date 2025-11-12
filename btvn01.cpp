#include <stdio.h>
#include <string.h> 
int main() {
	char name[50];
	printf("Nhap chuoi bat ki: ");
	fgets(name,sizeof(name),stdin);
	size_t len = strlen(name);
	if(name[len - 1]=='\n'){
		name[len - 1]=='\0';
		len--; 
	} 
	printf("Chuoi bat ki cua ban la: %s\n",name);
	printf("Do dai cua chuoi la: %zu\n",len);
	return 0; 
} 
