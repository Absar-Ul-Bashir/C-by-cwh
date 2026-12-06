#include<stdio.h>
#include<string.h> //string functions

int main(){
    char s1[50] = "Absar";
    char s2[50] = " ul bashir";
    char s3[50] = "Hello";

    int s1_len = strlen(s1);//lenght of s1
    printf("\n%d",s1_len);

    //Copy :
    strcpy(s3,s1);//s1 will be copied in s3.
    printf("\n%s",s3);

    // concatenation
    strcat(s1,s2);
    //s2 will be added to s1
    printf("\n%s",s1);

    //comparison
    int c = strcmp(s1,s2);
    /*It compares the two strings, return 0 if same, If not equal 
    checks the ASCII value of first letters of the two words,
    If ASCII value of firts is less, returns -ve else return +ve.
    */
    //s1 = Absar, s2 = \0ul bashir, ASCII of \0 comes first,
    //therefore should return +ve.
    printf("\n%d",c);
    
}