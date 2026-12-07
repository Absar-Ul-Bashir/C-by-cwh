/*
Write a program to encrypt a string by adding 1 to the ascii value of its characters.
*/

#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "This is an encryption program";
    for(int i=0;i<strlen(str);i++){
        str[i]+=1;//adds 1 to ascii value of char str[i].
        //char can be treated both as int and char, 
        //int for ascii and char for character
    }
    printf("%s",str);//encrypted string.
}