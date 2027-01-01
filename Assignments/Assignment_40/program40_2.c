#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountSmall
//  Description   : Accept file name from user and open it and count small letters from it
//  Input         : String(Filename)
//  Output        : Integer
//  Date          : 01/01/2027
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int CountSmall(char FName[])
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
            if(Arr >= 'a' && Arr <= 'z')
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

    printf("Enter file name : ");
    scanf("%s",FileName);

    iRet = CountSmall(FileName);

    printf("Number of small characters are %d",iRet);
    
    return EXIT_SUCCESS;
}