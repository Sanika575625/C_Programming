#include<stdio.h>
#include<stdlib.h>

#define true 1;
#define false 0;

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPallindrome
//  Description   : Display Pallindrome number from singly linked list.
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

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0;
    int iDiv = 0;
    int iFirst = 0;
    int iLast = 0;

    printf("Pallindrome elements are : "); 

    while(Head != NULL)
    {
        iNo = Head->Data;
        iDiv = 1;

        if(iNo >= 0)
        {
            while((iNo / iDiv) >= 10)
            {
                iDiv = iDiv *10;
            }

            while(iNo != 0)
            {
                iFirst = iNo /iDiv;
                iLast = iNo % 10;

                if(iFirst != iLast)
                {
                    break;
                }

                iNo = (iNo % iDiv) / 10;
                iDiv = iDiv / 100;
            }

            if(iNo == 0)
            {
                printf("| %d |->",Head->Data);
            }
        }

        Head = Head->Next;
    }

    printf("NULL\n");
}
int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Display(First);

    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}