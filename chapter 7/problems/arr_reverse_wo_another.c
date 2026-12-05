#include <stdio.h>

int main()
{
    int a[7] = {1, 2, 3, 4, 5, 6, 7};
    for(int i=0;i<3;i++){ // from 1 - n/2
        int c = a[i];
        a[i] = a[6-i];
        a[6-i] = c;  // swapping el1 with el7, el2 with el6 ....
    }
    //the middle '4' remains untouched.

    for(int i=0;i<7;i++){
        printf("%d\n",a[i]);
    }

}