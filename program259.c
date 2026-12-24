
#include<stdio.h>
#include<stdlib.h>

int CountDigits(char*str)
{
    int iCount = 0 ;

    while( *str != '\0' )
    {
        if((*str >= '0' ) &&  (*str <= '9'))        // a,z
        {
            iCount++ ;
           
        }
        str++;
    }
    return iCount;
}

int main()
{   
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']", Arr);

    iRet = CountDigits(Arr);

    printf("The frequemcy of Digits letter  : %d\n", iRet);


    return EXIT_SUCCESS;
}