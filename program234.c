#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// We use here Special Scanf
int main()
{
    char Arr[100];

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    printf("Eneter string is : %s\n",Arr);

    return EXIT_SUCCESS;
}