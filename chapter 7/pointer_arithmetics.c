#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.35;
    char c = 'A';
    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;
    printf("\naddress of a = %lu",(uintptr_t)p1);
    printf("\naddress of b = %lu", (uintptr_t)p2);
    printf("\naddress of c = %lu", (uintptr_t)p3);
    /*
    macos stores memory from higher adress to lower.
    e.g if a is given address 10, then b will be given 10-4 = 6.
    as a takes 4 bytes
    */
    //Now pointer arithmetics.
    p1++; //p1 = p1+1, What does this do ?
    /*
    Since p1 is a pointer pointing to address of a, Therefore
    p1++ moves to next memory location incrementing the number of bytes 
    the current variable is storing.
    */
    printf("\naddress of a = %lu val of a = %d", (uintptr_t)p1,*p1);
    /*value of a is shown 0, because next byte is empty,
    as macos stores variables from higher to lower memory therefore,
    if we move back 8 bytes from p1 now we should get address
    */
    p1 = (int *)p1-2; // This will now stores address of b
    /*
    Since address of b is address of float, but p1 is an int type 
    pointer, therefore we converted it to int * using (int *)p1-2.
    */
    printf("\naddress of a = %lu val of a = %f", (uintptr_t)p1, *(float *)p1);
    /*
    Now p1 was an int type pointer but value was float type therefore,
    we used (float *)p1 first to convert it to float pointer.
    */

    return 0;
}