#include <stdio.h>
// Writing in a file.
int main()
{
    FILE *ptr = fopen("test.txt", "w");
    fprintf(ptr,"%s","Hello world");
    //But this clears the file first and then writes.
    fclose(ptr); // Should be done at end.
    ptr = fopen("test.txt","a");//append mode
    fprintf(ptr,"%s", "\nThis is file handling.");
    fclose(ptr);
    //This appends to existing file.
}