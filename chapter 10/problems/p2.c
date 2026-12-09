/*Write a program to read a text file character by character and write its content twice in separate file.*/
//we read from f1 and write twice in f2
#include<stdio.h>

int main(){
    FILE *ptr2 = fopen("f2.txt", "w");
    //This will first clear the content of file.
    ptr2 =fopen("f2.txt", "a");
    char c;
    for(int i=0;i<2;i++){
        FILE *ptr = fopen("f1.txt", "r");
        int t=1;
        while(t==1)
        {
            c = fgetc(ptr);
            if (c == EOF)
            {
                t=0;
            }
            else{
                fputc(c, ptr2);
            }
        }
    }


}