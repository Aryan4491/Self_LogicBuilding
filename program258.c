
#include<stdio.h>
#include<stdlib.h>

int CountCapitalX(char*str)
{
    int iCount = 0 ;

    while( *str != '\0' )
    {
        if((*str >= 'A' ) &&  (*str <= 'Z'))        // a,z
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

    iRet = CountCapitalX(Arr);

    printf("The frequemcy of Capital letter  : %d\n", iRet);


    return EXIT_SUCCESS;
}