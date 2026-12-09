/*
    intput : 4
    output : -4  -3  -2  -1  0  1  2  3  4  

*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0 ;

   for (iCnt = -iNo;  iCnt <= iNo; iCnt++)      //o(2N)
    {
        printf("%d\t", iCnt);

    }
    printf("\n");
}
// time coplexity : o(2N)
int main()
{
    int iValue = 0 ;
    
    printf("Enter the Frequenc:");
    scanf("%d",&iValue);

    Pattern(iValue);
    
    return EXIT_SUCCESS;
}