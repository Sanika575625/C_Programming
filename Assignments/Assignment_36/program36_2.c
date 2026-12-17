#include<stdio.h>
#include<stdlib.h>

#define true 1;
#define false 0;

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchLastOcc
//  Description   : Finding Last occurence of the give number in singly linked list
//  Input         : -
//  Output        : Integer
//  Date          : 17/12/2026
//  Author        : Sanika Ganapati Jong
//
/////////////////////////////////////////////////////////////////////////////////////////////

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = iNo;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("| %d | ->",Head->Data);
        Head = Head -> Next;
    }
    printf("NULL\n");
}

int SearchLasttOcc(PNODE Head, int iNo)
{
    int iPos = 1;
    int iLastPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == iNo)
        {
            iLastPos = iPos;
        }
        Head = Head->Next;
        iPos++;
    }

    return iLastPos;
}



int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    Display(First);

    iRet = SearchLasttOcc(First, 30);

    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Element found at position: %d\n",iRet);
    }

    return EXIT_SUCCESS;
}