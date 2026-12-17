#include<stdio.h>
#include<stdlib.h>

#define true 1;
#define false 0;

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayLarge
//  Description   : Display largest digits from number from singly linked list.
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

void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iMax= 0;
    int iDigit = 0;

    printf("Largest digits of each node: "); 

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit > iMax)
            {
                iMax = iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d  ",iMax);
        Head = Head->Next;
    }

}
int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    Display(First);

    DisplayLarge(First);

    return EXIT_SUCCESS;
}