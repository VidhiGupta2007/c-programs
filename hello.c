#include <stdio.h>
#include <string.h>
int main (){
    char str[]="Hello";
    for (int i=1; i<strlen(str); i=i+2){ 
        for (int j=0; j<=i; j++){
            printf("%c", str[j]);
        }
        printf("\n");
    }
    for (int i=strlen(str); i>=0; i=i-2){ 
        for (int j=0; j<=i; j++){
            printf("%c", str[j]);
        }
        printf("\n");
    }
    return 0;
}