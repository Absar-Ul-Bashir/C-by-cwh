#include<stdio.h>

int main(){
    int a = 10; 
    int* b = &a; //stores address of a
    int c = 25;
    int* d = &c;
    printf("%p\n",b); // prints value in b (address of a in hexa decimal)
    printf("%p\n",d);
    printf("%d %d\n",*b,*d); //prints address in b and d
    printf("%d %d\n",*(&a),*(&c)); //same as above
}