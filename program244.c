#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int Strlenx(char*str)
{
    int iCount = 0 ;

    while( *str != '\0' )
    {
        iCount++ ;
        str++ ;
    }
    return iCount;
}
int main()
{   
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']", Arr);

    iRet = strlen(Arr);             // strlen funtion

    printf("String Lenght : %d\n", iRet);


    return EXIT_SUCCESS;
}