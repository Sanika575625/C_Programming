#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Description   : Accept file name from user and open it and read data from it
//  Input         : String(Filename)
//  Output        : String
//  Date          : 30/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int fd = 0;
    char FileName[20] = {'\0'};
    char Arr[] = {'\0'};
    int iRet = 0;

    printf("Enter the File Name : ");
    scanf("%s",FileName);

    fd = open(FileName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        printf("Data from file : ");

        while((iRet = read(fd, Arr, sizeof(Arr))) > 0)
        {
            write(1, Arr, iRet);
        }

        close(fd);
    }
    return EXIT_SUCCESS;
}
