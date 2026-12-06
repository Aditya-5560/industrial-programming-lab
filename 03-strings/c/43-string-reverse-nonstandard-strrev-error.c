#include<stdio.h>
#include<stdlib.h>
#include<string.h>



int main()
{
    char arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s",arr);

    strrev(arr);
    printf("Reverse string is : %s",arr);
    
    return EXIT_SUCCESS;
}