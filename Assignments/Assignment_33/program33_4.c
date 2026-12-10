#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accept number from user & Display Aplhabets using recursion
//  Input         : Integer
//  Output        : A   B   C   D   E   F   
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayWhile(int iNo)
{
    char ch = '\0';
    int iCnt = 1;

    ch = 'A';

    while((iCnt <= iNo) && (ch <= 'Z'))
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
    }
}

void Display(int iNo)
{
    static char ch = 'A';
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