/*
Take name and salary of two employees as input from the user and write them to a text file in the following format:
i. Name1, 3300
ii. Name2, 7700
*/

#include<stdio.h>
#include<string.h>

int main(){
    FILE *ptr = fopen("f2.txt", "w");
    char name1[30],name2[30];
    int salary1=0,salary2=0;
    printf("Enter name 1 and salary 1  \n");
    scanf("%s %d",name1,&salary1);
    printf("Enter name 2 and salary 2  \n");
    scanf("%s %d", name2, &salary2);
    fprintf(ptr,"%s",name1);
    fprintf(ptr,"%s",", ");
    fprintf(ptr,"%d",salary1);
    fprintf(ptr,"%c", '\n');
    fprintf(ptr, "%s", name2);
    fprintf(ptr, "%s", ", ");
    fprintf(ptr, "%d", salary2);
    fprintf(ptr, "%c", '\n');
}