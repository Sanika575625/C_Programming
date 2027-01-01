#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayN
//  Description   : Accept file name and one number from user and open it and display file data upto that number 
//  Input         : String(Filename)
//  Output        : String
//  Date          : 01/01/2027
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

void DisplayN(char FName[], int iSize)
{
    int fd = 0;
    int iRet = 0;
    char Arr;

    fd = open(FName,O_RDONLY);
    
    if(fd == -1)
    {
        printf("Unable to open file \n");
        return;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        printf("Data from File : ");

        while((iSize > 0) && (iRet = read(fd, &Arr, 1) > 0))
        {
            write(1, &Arr, iRet);
            iSize--;
        }
    }

    close(fd);
}

int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter file name : ");
    scanf("%s",FileName);

    printf("Enter the number of character : ");
    scanf("%d",&iValue);

    DisplayN(FileName,iValue);
    
    return EXIT_SUCCESS;
}