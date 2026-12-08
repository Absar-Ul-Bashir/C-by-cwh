#include <stdio.h>
#include <string.h>
// structure declaration.
struct employee
{
    char name[20];
    float salary;
    int code;
};

int main()
{
    struct employee e1;
    e1.code = 452;
    struct employee *p1; // structure pointer.
    p1 = &e1;
    printf("%d",(*p1).code);
    printf("\n%d", p1->code); // same as above, -> arrow operator
}