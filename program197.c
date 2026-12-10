/*
    intput : 4
    output : A B C D
    a = 97
    z = 122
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
        printf("%d\t%o\t%x\t%c\n",iCnt,iCnt,iCnt,iCnt);
    }
    
    return EXIT_SUCCESS;
}