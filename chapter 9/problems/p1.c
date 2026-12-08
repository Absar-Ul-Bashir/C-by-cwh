/* 
Q: Write a function 'sumVector' which returns the sum of two vectors passed to it.
The vectors must be two-dimensional */
#include<stdio.h>

struct vector
{
    int i;
    int j;
};

struct vector sumVector(struct vector v1, struct vector v2){
    int sumi = v1.i + v2.i;
    int sumj = v1.j + v2.j;
    struct vector sumv = {sumi,sumj};
    return sumv;
}

int main(){
    struct vector v1 = {2,3};
    struct vector v2 = {5,6};
    struct vector sum = sumVector(v1,v2);
    printf("Added vector : %di + %dj",sum.i,sum.j);
}