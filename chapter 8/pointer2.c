#include<stdio.h>

int main(){
    char str[]="Hello world";
    char* p = &str[2];//reads string from 3rd el;
    printf("%s",p);
}