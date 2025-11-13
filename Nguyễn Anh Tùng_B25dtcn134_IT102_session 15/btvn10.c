#include <stdio.h>
#include <string.h>

void countChar(char input[], int size){
    int charactor[128];
    
    for(int i = 0; i < 128; i++){
        charactor[i] = 0;
    }
    
    for(int i = 0; i < size; i++){
        charactor[(int)input[i]]++;
    }
    
    for(int i = 0; i < 128; i++){
    	if(i == ' '){
    		continue;
		}
        if(charactor[i] > 0){
            printf("%c : %d\n", i, charactor[i]);
        }
    }
}

int main() {
    char input[] = "Nguyen Anh Tung";
    countChar(input, strlen(input));

    return 0;
}
