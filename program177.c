// 8998  -> palendrom means reverse kela teri same number
// 14341

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPallindrom(int iNo)
{
    int iDigit = 0, iRev = 0 ;
    int iTemp = 0 ;

    iTemp = iNo;

    while( iNo != 0 )
    {
        iDigit = iNo % 10 ;

        iRev =(iRev*10) + iDigit;
        
        iNo = iNo/10 ;
       
    }
    if (iRev == iTemp)       // Issue Solved
        {
            return true;
        }
        else 
        {
            return false;
        }
     
}
int main()
{

    int iValue = 0  ;
    bool bRet = false ;

    printf("Enter Number :");
    scanf("%d",&iValue);

    bRet = CheckPallindrom(iValue);

    if(bRet == true)
    {
        printf("Number is pallindrom");
    }
    else
    {
        printf("Number is Not pallindrom");
    }

    return EXIT_SUCCESS;
}