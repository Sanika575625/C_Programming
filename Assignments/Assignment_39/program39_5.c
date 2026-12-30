#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>

////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Description   : Accept file name from user and open it and write data in it from file previous data.
//  Input         : String(Filename)
//  Output        : String
//  Date          : 30/12/2026
//  Author        : Sanika Ganapati Jong
//
////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int fd = 0;
    char FileName[20] = {'\0'};
    char String[20] ={'\0'};
    
    printf("Enter the file name : ");
    scanf("%s",FileName);

    printf("Enter the string : ");
    scanf("%s",String);

    fd = open(FileName,O_RDWR | O_APPEND, 0777);

    if(fd == -1)
    {
        printf("Unable to open file");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File opned successfully with fd : %d\n",fd);

        write(fd,String,strlen(String));

        close(fd);
    }
    return EXIT_SUCCESS;
}