#include <stdio.h>
int main()
{
    FILE *ptr = fopen("test.txt", "r");
    // char c; 
    // fscanf(ptr,"%c",&c); //reads H
    // fscanf(ptr, "%c", &c);//e
    // fscanf(ptr, "%c", &c);//l
    // fscanf(ptr, "%c", &c);//l
    // fscanf(ptr, "%c", &c);//o
    //Same can be done by : 
    char c = fgetc(ptr); //H
    c = fgetc(ptr);//e
    c = fgetc(ptr);//l
    printf("%c",c);
    fclose(ptr);
    ptr = fopen("test.txt","a");
    fputc('A',ptr);//appends one char to file
}