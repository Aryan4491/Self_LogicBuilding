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
    char ch = '\0';

    for(ch = 'A'; ch <= 'Z'; ch++)
    {
        printf("%d\t%o\t%x\t%c\n",ch,ch,ch,ch);
    }
    
    return EXIT_SUCCESS;
}