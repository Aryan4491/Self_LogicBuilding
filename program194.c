/*
    intput : 4
    output : A B C D
    a = 97
    z = 122
    A = 65
    Z = 90
    0 = 48 // zero


*/
#include<stdio.h>
#include<stdlib.h>


int main()
{
    int iCnt = 0 ;

    for(iCnt = 97 ; iCnt <=  122; iCnt++)
    {
        printf("%c\n",iCnt);
    }
    
    return EXIT_SUCCESS;
}