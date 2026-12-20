#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
    char Arr[20] = "Ganesh Pune";

    printf("%s\n",Arr);

    printf("size of Array : %d\n", sizeof(Arr));

    printf("Length of String: %d\n", strlen(Arr));

    return EXIT_SUCCESS;
}