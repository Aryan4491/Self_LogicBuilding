
#include<stdio.h>
#include<stdlib.h>

int CountSmall(char*str)
{
    int iCount = 0 ;

    while( *str != '\0' )
    {
        if((*str >= 'a' ) &&  (*str <= 'z'))        // a,z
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

    iRet = CountSmall(Arr);

    printf("The frequemcy of samll letter  : %d\n", iRet);


    return EXIT_SUCCESS;
}