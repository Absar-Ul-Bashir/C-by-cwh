#include<stdio.h>

int main(){
    char s[20];
    fgets(s,20,stdin); // takes multiword string as input.
    printf("%s",s);
    puts(s); // prints string with \n at end.
}