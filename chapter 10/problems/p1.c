/*Write a program to generate multiplication table of a given number in text format. Make sure that the file is readable and well formatted.*/

#include<stdio.h>

int main(){
    FILE* ptr = fopen("table.txt","a");
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(int i=1;i<=10;i++){
        fprintf(ptr, "%d", n);
        fprintf(ptr, "%s", " x ");
        fprintf(ptr, "%d", i);
        fprintf(ptr, "%s", " = ");
        fprintf(ptr, "%d", n*i);
        fprintf(ptr, "%c", '\n');
    }
    fclose(ptr);
}