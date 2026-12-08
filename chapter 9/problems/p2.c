#include<stdio.h>
//Write a structure capable of storing date.Write a function to compare those dates.
typedef struct date{
    int dd;
    int mm;
    int yyyy;
} Date;

int compare(Date d1,Date d2){
    if(d1.dd==d2.dd&&d2.mm==d1.mm&&d1.yyyy==d2.yyyy){
        return 0;
    }
    else{
        if(d1.yyyy>d2.yyyy){
            return 1;
        }
        else if(d1.yyyy<d2.yyyy){
            return -1;
        }
        else{
            if(d1.mm>d2.mm){
                return 1;
            }
            else if(d1.mm<d2.mm){
                return -1;
            }
            else{
                if(d1.dd>d2.dd){
                    return 1;
                }
                else{
                    return -1;
                }
            }
        }
    }
}

int main(){
    Date d1 = {27,11,2007};
    Date d2 = {26,10,2007};
    int c = compare(d1,d2);
    if(c==1){
        printf("d1 in future.");
    }
    else if(!c){
        printf("Same.");
    }
    else{
        printf("d2 in future.");
    }
}