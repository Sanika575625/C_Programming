#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Display number 1 to 5 using recursion
//  Input         : -
//  Output        : 1   2   3   4   5
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayWhile()
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
}

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}