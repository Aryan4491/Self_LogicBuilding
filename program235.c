#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// We use here Special Scanf
int main()
{
    char Arr[100];

    printf("Enter String : \n");
    // scanf("%[^'\n']s", Arr);
    fgets(Arr , sizeof(Arr), stdin);            // f = file  , get = to get , s = string

    printf("Eneter string is : %s\n",Arr);

    return EXIT_SUCCESS;
}