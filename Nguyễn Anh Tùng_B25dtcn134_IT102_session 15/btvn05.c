#include<stdio.h>
#include<string.h>

int main(){
	int count = 1;
	char str[100] = "hello world";
	int len = strlen(str);
	for(int i = 0; i < len;i++){
		if (str[i] == ' '){
			count++;
		}
	}
	printf("so tu trong chuoi la: %d", count);
	
	return 0;
}
