#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap chuoi ky tu bat ki: ");
	fgets( str,sizeof(str),stdin);
	
	printf("%s", str);
	
	int a = strlen(str);
	
	printf("do dai ky tu la: %d", a);
	
	return 0;
}
