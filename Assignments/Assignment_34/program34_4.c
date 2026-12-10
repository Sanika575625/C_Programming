#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Fact
//  Description   : Acceept number from & Display addition of it's factorials using recursion
//  Input         : Integer
//  Output        : Integer
//  Date          : 10/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

long int FactorialWhile(int iNo)
{
    int iCnt = 1; 
    long int iSum = 1;              

    while( iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
    }   

    return iSum;
}

long int Fact(int iNo)
{
    static int iCnt = 1; 
    static long int iSum = 1;              

    if( iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Factorial(iNo);
    }   

    return iSum;
}

int main()
{
    int iValue = 0; 
    long int iRet = 0;

    printf("Enter number: \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial is: %ld\n",iRet);
    
    return EXIT_SUCCESS;
}