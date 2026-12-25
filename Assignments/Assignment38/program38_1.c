#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Reverse
//  Description  : program which reverse each element singly linear linked list
//  Input        : Integer
//  Output       : Integer
//  Date         : 25/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE First, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn -> Next = NULL;

    if(*First == NULL)
    {
        *First = newn;
    }
    else
    {
        newn -> Next = *First;
        *First = newn;
    }
}

void Reverse(PNODE First)
{
    PNODE temp = NULL;
    int iResult = 0, iDigit = 0;

    temp = First;
    
    while (temp != NULL)
    {
        iResult = 0;
        while (temp -> Data != 0)
        {
            iDigit = temp -> Data % 10;
            iResult = (iResult * 10) + iDigit;
            temp -> Data = temp -> Data / 10;
        }
        temp -> Data = iResult;
        printf("|%d|->",temp -> Data);
        temp = temp -> Next;       
    }
}

int main()
{
    PNODE Head = NULL;
    int iLength = 0, iCnt = 0, iValue = 0;

    printf("Enter The Number of Nodes : \n");
    scanf("%d",&iLength);

    if (iLength <= 0)                           //Filter
    {
        printf("Invalid Input\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements of Node : \n");
    for (iCnt = 1; iCnt <= iLength; iCnt++)
    {
        printf("Enter Element %d\n",iCnt);
        scanf("%d", &iValue);
        InsertFirst(&Head, iValue);
    }

    Reverse(Head);

    return EXIT_SUCCESS;
}
