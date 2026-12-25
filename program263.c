
#include<stdio.h>
#include<stdlib.h>


void CountFrequnecyX( char*str)
{
    int  iCounSmall = 0 , iCountCapital = 0 , iCountDigit = 0 , iCountSpecial = 0 ;

    while ( *str != '\0')
    {
        if(( *str >= 'a') && (*str <= 'z'))
        {
            iCounSmall++ ;
        }
        else if(( *str >='A') && (*str <= 'Z'))
        {    
            iCountCapital++ ;
        }
        else  if(( *str >='0') && (*str <= '9'))                             
        { 
            iCountDigit++ ;
        }
        else
        {
            iCountSpecial++ ;
        }
        str++;
    }
    printf("the cout of small letter : %d\n", iCounSmall);
    printf("the cout of Capital letter : %d\n", iCountCapital);
    printf("the count of Digit is : %d\n",iCountDigit);
    printf("the count of SpecialChar is : %d\n",iCountSpecial);
}


int main()
{   
    char Arr[100] = {'\0'};
   

    printf("Enter String : \n");
    scanf("%[^'\n']", Arr);

    CountFrequnecyX(Arr);

    

    return EXIT_SUCCESS;
}