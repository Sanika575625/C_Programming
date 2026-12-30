#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Description   : Accept file name from user and open it and display size of file
//  Input         : String(Filename)
//  Output        : String
//  Date          : 30/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int fd = 0;
    int iRet = 0;
    int iSize = 0;
    char Arr[20] = {'\0'};
    char FileName[20] = {'\0'};

    printf("Enter the file name : ");
    scanf("%s",FileName);

    fd = open(FileName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);

        iRet = read(fd,Arr,sizeof(Arr));

        while(iRet > 0)
        {
            iSize = iSize + iRet;
            iRet = read(fd,Arr,sizeof(Arr));
        }

        printf("Size of file is : %d\n",iSize);
        
        close(fd);
    }
   
    return EXIT_SUCCESS;
}