#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : Accept numbers form user and count number which is given by the user how many time in it 
//  Input         : Integer[], Integer, Integer
//  Output        : Integer 
//  Date          : 28/11/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength,int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int iCnt = 0, iSize = 0, iRet = 0, iValue = 0;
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

    iRet = Frequency(p,iSize,iValue);

    printf("%d",iRet);

    free(p);

    return EXIT_SUCCESS;
}