#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: SearchLastOcc
//  Description  : program which search last occurence
//  Input        : struct, integer
//  Output       : Integer
//  Date         : 24/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

int SearchLastOcc(PNODE head, int ino)
{
    int temp = 0;
    int icount = 0, iresult = 0;

    icount = 1;
    iresult = -1;

    while(head != NULL)
    {
        if(head -> data == ino)
        {
            iresult = icount;
        }

        icount++;
        head = head -> next;
    }

    return iresult;

}

int main()
{
    PNODE first = NULL;

    int x = 0;
    int value1 = 0, ivalue2 = 0, iret = 0;

    printf("Enter number of calls you want to make : \n");
    scanf("%d",&x);

    while(x--)
    {
        printf("Enter the data : \n");
        scanf("%d",&value1);

        InsertFirst(&first, value1);
    }

    printf("Enter the element you want to search : \n");
    scanf("%d",&ivalue2);

    iret = SearchLastOcc(first, ivalue2);

    if(iret != -1)
    {
        printf("Last Occurence is at postion : %d\n",iret);
    }
    else
    {
        printf("Element not found");
    }

    return EXIT_SUCCESS;
}