#include <stdio.h>
#include <string.h>

/* In C, typedef is a keyword used to create an alternative 
name (alias) for an existing data type. */
struct employee{
    char name[20];
    float salary;
    int code;
};

int main(){
    typedef int integer;
    //now i can use integer as int datatype.
    integer a = 20;
    //similarly : 
    typedef struct employee emp;
    //can use struct employee data type as emp only.
    emp e1 = {"Absar",45,245};
    printf("%d\n%s\n%f\n%d",a,e1.name,e1.salary,e1.code);
}