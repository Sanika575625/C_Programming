#include<stdio.h>
#include<stdlib.h>

#define true 1;
#define false 0;

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SecMaximum
//  Description   : Display second maximum number from singly linked list.
//  Input         : Singly Linked List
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

int SecMaximum(PNODE Head)
{
    int iMax1 = 0;
    int iMax2 = 0;

    if((Head == NULL) || (Head->Next == NULL))
    {
        return -1;
    }

    while(Head != NULL)
    {
        if(Head->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->Data;
        }
        else if((Head->Data > iMax2) && (Head->Data != iMax1))
        {
            iMax2 = Head->Data;
        }
        Head = Head -> Next;
    }
    return iMax2;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    iRet = SecMaximum(First);

    printf("Second maximum number is: %d",iRet);

    return EXIT_SUCCESS;
}