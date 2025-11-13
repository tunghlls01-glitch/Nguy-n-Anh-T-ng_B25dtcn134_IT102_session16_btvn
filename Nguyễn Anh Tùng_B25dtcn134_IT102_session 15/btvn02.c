#include<stdio.h>
#include<string.h>

int main(){
	char str[100] = "tung dep trai";
	
	for(int i = 0; i < sizeof(str); i++){
		printf("%c ", str[i]);
	}

	return 0;
}
