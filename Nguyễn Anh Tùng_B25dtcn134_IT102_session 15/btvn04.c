#include<stdio.h>
#include<string.h>

int main(){
	int count;
	int a = -1;
	char str[100]="Tung ne";
	char value;
	int len = strlen(str);
	printf("%s\n", &str);
	printf("Nhap ky tu can tim: ");
	scanf(" %c", &value);
	for(int i = 0; i < len; i++){
		if(str[i] == value){
			count++;
		}
		a = -1;	
	}
	printf("so lan xuat hien %c la %d lan ", value, count);
	return 0;
}
