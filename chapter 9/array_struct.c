#include <stdio.h>
// structure declaration.
struct employee
{

    float salary;
    int code;
};

int main(){
    struct employee emp[100];
    /* Now we can use the attributes of the structure
    with all elements of emp */
    emp[0].salary = 32;
    emp[0].code = 120;
    emp[1].salary = 35;
    emp[1].code = 125;
}