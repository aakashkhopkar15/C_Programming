#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplaySmall
//  Description  : program which display smallest digit of all element from singly linear linked list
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

void DisplaySmall(PNODE First)
{
    PNODE temp = NULL;
    int iSmall = 0, iDigit = 0, iNo = 0;

    temp = First;
    
    while (temp != NULL)
    {
        iNo = temp -> Data;
        iSmall = iNo;
        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit < iSmall)
            {
                iSmall = iDigit;
            }
            
            iNo = iNo / 10;
        }

        printf("%d\t", iSmall);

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

    DisplaySmall(Head);

    return EXIT_SUCCESS;
}