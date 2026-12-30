
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Description   : Accept file name from user and create it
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

    printf("Enter the File Name: ");
    scanf("%s",&FileName);

    fd = creat(FileName,0777);

    if(fd == -1)
    {
        printf("Unable to crate file");
    }
    else
    {
        printf("File created Successfully with fd : %d\n",fd);
    }

    return EXIT_SUCCESS;
}