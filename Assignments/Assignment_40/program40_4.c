#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountChar
//  Description   : Accept file name and one letter from user and open it and count frequency of that letters from it
//  Input         : String(Filename)
//  Output        : Integer
//  Date          : 01/01/2027
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int CountChar(char FName[], char Ch)
{
    int fd = 0;
    int iCount = 0;
    char Arr;

    fd = open(FName,O_RDONLY);
    
    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        while(read(fd, &Arr, 1) > 0)
        {
            if(Arr == Ch)
            {
                iCount++;
            }
        }
    }

    close(fd);

    return iCount;
}

int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue;

    printf("Enter file name : ");
    scanf("%s",FileName);

    printf("Enter the character : ");
    scanf(" %c",&cValue);

    iRet = CountChar(FileName,cValue);

    printf("Frequency is %d",iRet);
    
    return EXIT_SUCCESS;
}