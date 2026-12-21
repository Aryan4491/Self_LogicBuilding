#include<stdio.h>
#include<stdlib.h>

void Displya( char*str)     //
{   
    printf("%s\n", str);

}

int main()
{
    char Arr[100];

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);
    
    Displya(Arr);

    return EXIT_SUCCESS;
}