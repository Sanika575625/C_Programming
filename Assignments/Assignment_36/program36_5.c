#include<stdio.h>
#include<stdlib.h>

#define true 1;
#define false 0;

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Minimum
//  Description   : Finding minimum number from singly linked list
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

int Minimum(PNODE Head)
{
    int iMin = 0;

    iMin = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data < iMin)
        {
            iMin = Head->Data;
        }
        Head = Head -> Next;
    }

    return iMin;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = Minimum(First);

    printf("Minimum number is: %d",iRet);

    return EXIT_SUCCESS;
}