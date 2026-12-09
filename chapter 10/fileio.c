#include<stdio.h>
//File handling.
int main(){
    FILE* ptr = fopen("test.txt","r");//r means to read from it.
    //ptr points to the file.
    //if file doesnt exist it returns null
    if(ptr == NULL){
        printf("No file found");
    }
    else{
        char num[100];
        fscanf(ptr, "%s", num); // reads from file and stores in num.
        /*reads first line's first word or number.
        actually reads it as an array of strings and each array
        of string as we know marks end by space or next line.
        */
        printf("%s", num);
        // If I read again.
        int num2;
        fscanf(ptr, "%d", &num2);
        // now this moves pointer to next word or number.
        printf("\n%d", num2);
        // Here i read it in the form of integer and stored in num2;

        fclose(ptr); // Should be done at end.
    } 
    
}