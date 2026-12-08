#include<stdio.h>
#include<string.h>
//structure declaration.
struct employee{
    char name[20];
    float salary;
    int code;
}; 

int main(){
    struct employee absar;
    // emp.name = "Absar";
    //wrong bcs, name is a string, name = &name[0]
    //therefore, cannot change name directly, use strcpy.
    strcpy(absar.name,"Absar");
    absar.salary = 45.3;
    absar.code = 412;
    printf("\n%s\n%f\n%d",absar.name,absar.salary,absar.code);
    //Other methods of initialising structure.
    struct employee harry = {"harry",40,413};
    printf("\n%s\n%f\n%d", harry.name, harry.salary, harry.code);
    struct employee x ={0};
    //all data set to 0;
    printf("\n%s\n%f\n%d", x.name, x.salary, x.code);
}