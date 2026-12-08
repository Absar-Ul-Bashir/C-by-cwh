#include <stdio.h>
int main()
{
    /*Now we will read the file char by char using getc.
    atr end of file getc return EOF */
    FILE *ptr = fopen("test.txt", "r");
    char c;
    while(1){
        c = fgetc(ptr);
        if(c==EOF){
            
            break;
        }
        else{
            printf("%c",c);
        }
    }
}