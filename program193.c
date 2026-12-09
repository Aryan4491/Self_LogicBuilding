/*
    intput : 4
    output : A B C D
    a = 97
    A = 65
    Z = 90

*/
#include<stdio.h>
#include<stdlib.h>



int main()
{
    int iCnt = 0 ;

    for(iCnt = 65 ; iCnt <=  90; iCnt++)
    {
        printf("%c\n",iCnt);
    }
    
    return EXIT_SUCCESS;
}