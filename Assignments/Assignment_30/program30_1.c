#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : Accept numbers form user and check wheather the number given by user is in it or not 
//  Input         : Integer[], Integer, Integer
//  Output        : Integer 
//  Date          : 28/11/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength,int iNo)
{
    int iCnt = 0;
    BOOL bFlag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;
        }
    }
    return bFlag;
}

int main()
{
    int iCnt = 0, iSize = 0, iValue = 0;
    BOOL bRet = false;
    int *p = NULL;


    printf("Enter number of elements:");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Error: Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    printf("Enter the number:");
    scanf("%d",&iValue);

    bRet = Check(p,iSize,iValue);

    if(bRet == true)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }

    free(p);

    return EXIT_SUCCESS;
}
