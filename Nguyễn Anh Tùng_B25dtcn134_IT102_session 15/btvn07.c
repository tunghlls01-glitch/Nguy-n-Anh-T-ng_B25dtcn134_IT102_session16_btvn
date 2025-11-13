#include<stdio.h>
#include<string.h>
#include<ctype.h>  

int main(){
    char str[100] = "Hello my gmail is test123@gmail.com";
    int len = strlen(str);
    int chuCai = 0, chuSo = 0, dacBiet = 0;

    for(int i = 0; i < len; i++){
        if(isalpha(str[i]))         
            chuCai++;
        else if(isdigit(str[i]))    
            chuSo++;
        else if(str[i] != ' ')    
            dacBiet++;
    }

    printf("Chuoi: %s\n", str);
    printf("So ky tu chu cai: %d\n", chuCai);
    printf("So ky tu chu so: %d\n", chuSo);
    printf("So ky tu dac biet: %d\n", dacBiet);

    return 0;
}
