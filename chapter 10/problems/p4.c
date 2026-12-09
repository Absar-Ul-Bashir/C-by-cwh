// Write a program to modify a file containing an integer to double its value.

#include <stdio.h>

int main()
{
    FILE *ptr = fopen("f2.txt", "r");
    int num;
    fscanf(ptr,"%d",&num);
    ptr = fopen("f2.txt","w");
    num*=2;
    fprintf(ptr,"%d",num);
}