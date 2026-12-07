/* Write a function slice() to slice a string. It should change the original string such that it is now the sliced string. Take 'm' and 'n'as the start and ending position for slice. */
#include<stdio.h>
#include<string.h>

char* slicestr(char str[],int m, int n){
    char* p1 = &str[m-1]; //points to address of this el 
    char* p2 = &str[n];
    //if we add \0 at nth position it will mark the end of string.
    *p2 = '\0';
    str = p1;
    return str;
     
}

int main(){
    char st[] = "Absar ul bashir";
     // from 1st to 5th position.
    printf("\n%s", slicestr(st, 1, 5));
}