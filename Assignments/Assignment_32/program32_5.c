#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Display number A to F using recursion
//  Input         : -
//  Output        : A   B   C   D   E   F   
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayWhile()
{
    char ch = 0;

    ch = 'a';

    while(ch <= 'f')
    {
        printf("%c",ch);
        ch++;
    }
}

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}