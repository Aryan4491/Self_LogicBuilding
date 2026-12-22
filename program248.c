// a    e   i   o   u
#include<stdio.h>
#include<stdlib.h>

int CountVowels(char*str)
{
    int iCount = 0 ;

    while( *str != '\0' )
    {
        if(((*str == 'a') ||  (*str == 'e'))  || (*str == 'i') ||  (*str == 'o') ||  (*str == 'u'))    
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

    iRet = CountVowels(Arr);

    printf("The Count of  a is : %d\n", iRet);


    return EXIT_SUCCESS;
}