#include<stdio.h>

int main(){
    char s1[] = {'a','b','c','d','\0'};//\0 marks ending of string
    char s2[] = "absar ul bashir"; // same as above, has a default \0(ending).
    //Printing a string.
    printf("%s\n%s",s1,s2); 
    //Taking string as input.
    char sin[]= "";
    printf("\nEnter a string : ");
    scanf("%s",sin); //sin = &sin[0] as in arrays
    printf("\nYou entered : %s",sin);
    //scanf cannot take multiword input.
    return 0;
}