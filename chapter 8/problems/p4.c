//Decoding the previous encrypted string.

#include<stdio.h>
#include<string.h>

int main(){
    char enc_str[] = "Uijt!jt!bo!fodszqujpo!qsphsbn";
    for(int i=0;i<strlen(enc_str);i++){
        enc_str[i]-=1;
    }
    printf("\nThe original string is : %s",enc_str);
}