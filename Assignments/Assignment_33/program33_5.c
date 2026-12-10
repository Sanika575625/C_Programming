#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accept number from user & Display Aplhabets using recursion
//  Input         : Integer
//  Output        : a   b   c   d   e   f   
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayWhile(int iNo)
{
    char ch = '\0';
    int iCnt = 1;

    ch = 'a';

    while((iCnt <= iNo) && (ch <= 'z'))
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
    }
}

void Display(int iNo)
{
    static char ch = 'a';
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}