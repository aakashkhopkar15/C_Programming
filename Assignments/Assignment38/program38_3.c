#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplayProduct
//  Description  : program which display product of all digits of all elements from singly linear linked list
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

void DisplayProduct(PNODE First)
{
    PNODE temp = NULL;
    int iProduct = 0, iDigit = 0, iNo = 0;

    temp = First;
    
    while (temp != NULL)
    {
        iNo = temp -> Data;
        iProduct = 1;
        while (iNo != 0)
        {
            iDigit = iNo % 10;

            if (iDigit != 0)
            {
                iProduct = iProduct *  iDigit;
            }
            
            iNo = iNo / 10;
        }

        printf("%d\t", iProduct);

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

    DisplayProduct(Head);

    return EXIT_SUCCESS;
}