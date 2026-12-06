#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void strrevx(char* str)
{
    int iLength = 0;
    int iCnt = 0;
    char* start = str;
    char* end = NULL;
    char temp = '\0';


    while (*str != '\0')
    {
        iLength++;
        str++;
    }
    str--;

    end = str;
    
    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
    
}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s",arr);

    strrevx(arr);
    
    printf("Reverse string is : %s\n",arr);
    
    return EXIT_SUCCESS;
}