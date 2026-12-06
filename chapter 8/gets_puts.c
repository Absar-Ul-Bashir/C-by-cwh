#include<stdio.h>

int main(){
    char s[10];
    fgets(s,10,stdin); // takes multiword string as input.
    printf("%s",s);
    puts(s); // prints string with \n at end.
}