#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Display number 5 to 1 using recursion
//  Input         : -
//  Output        : 5   4   3   2   1
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayWhile()
{
    int iCnt = 0;

    iCnt = 5;

    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
}

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}