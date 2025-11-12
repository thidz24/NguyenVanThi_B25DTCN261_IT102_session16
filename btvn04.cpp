#include <stdio.h>

int main() {
	char random[]="visca barca";
	char n;
	int count =0; 
	 printf("Chuoi la: %s\n",random);
	 printf("Nhap 1 ky tu bat ki: ");
	 scanf("%c",&n);
	 for(int i=0;random[i]!='\0';i++){
		 if(random[i]==n)
		 count ++; 
	 } 
	 printf("Ky tu %c xuat hien %d lan trong %s",n,count,random);
	 return 0; 
} 
