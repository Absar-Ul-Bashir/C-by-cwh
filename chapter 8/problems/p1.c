#include<stdio.h>
//making own strlen function
int mystrlen(char s[]){
    int l = 0;
    while(s[l]!='\0'){ // null character
        l++;
    }
    return l;
}
int main(){
    char st[] = "Absar ul bashir";
    printf("Length of string is : %d",mystrlen(st));
}