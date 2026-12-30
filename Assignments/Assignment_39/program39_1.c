#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Description   : Accept file name from user and open it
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

    printf("Enter the file name : ");
    scanf("%s",&FileName);

    fd = open(FileName,O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file");
    }
    else
    {
        printf("File opened successfully with fd : %d\n",fd);
    }
}
