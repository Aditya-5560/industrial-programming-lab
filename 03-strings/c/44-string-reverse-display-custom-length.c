#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void reversedisplay(char* str)
{
    int iLength = 0;

    //iLength = strlen(str);

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    while (iLength != 0)
    {
        printf("%c\n",*str);
        str--;
        iLength--;
    }
    
}

int main()
{
    char arr[50] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s",arr);

    reversedisplay(arr);

    return EXIT_SUCCESS;
}