#include <stdio.h>

int main() {
	char random[]="Messi Is Coming Home";
	int count =0;
	int flag =0; 
	printf("Chuoi la: %s\n",random); 
	for(int i=0;random[i]!='\0';i++){
		if(random[i]!=' '&& flag==0){
		flag =1; 
		count++;
	} else if(random[i]==' ')
		flag =0; 
	} 
	printf("So tu co trong %s la %d",random,count);
	return 0; 
} 
