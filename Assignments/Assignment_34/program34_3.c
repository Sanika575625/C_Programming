#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Strlen
//  Description   : Acceept string from user & Display count of letters using recursion
//  Input         : String
//  Output        : Integer
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int StrlenWhile(char *str)
{
    int iCount = 0;
  
    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}

int Strlen(char *str)
{
    static int iCount = 0;
  
    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string:");
    scanf("%[^'\n']s",arr);

    iRet = Strlen(arr);

    printf("Number of character: %d",iRet);

    return EXIT_SUCCESS;
}