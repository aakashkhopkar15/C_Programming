#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplayPallindrome
//  Description  : program which display all pallindrome elements of singly linear linked list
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

void DisplayPallindrome(PNODE First)
{
    PNODE temp = NULL;
    int iResult = 0, iDigit = 0, iNo = 0;

    temp = First;
    
    while (temp != NULL)
    {
        iNo = temp -> Data;
        iResult = 0;
        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iResult = (iResult * 10) + iDigit;
            iNo = iNo / 10;
        }

        if(iResult == temp -> Data)
        {
            printf("%d\t", temp -> Data);
        }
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

    DisplayPallindrome(Head);

    return EXIT_SUCCESS;
}