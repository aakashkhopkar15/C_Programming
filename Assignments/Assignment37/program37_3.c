#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: AdditionEven
//  Description  : program which returns summation of all even numbers from singly linear linked list
//  Input        : Integer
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

    newn -> data= ino;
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

int Addition(PNODE head)
{
    int isum = 0;

    
    while(head != NULL)
    {
        if(head -> data % 2 == 0)
        {
            isum = isum + head ->data;
        }
        head = head -> next;
    }
    return isum;
}


int main()
{
    PNODE first = NULL;

    int ivalue2 = 0;
    int x = 0, iret = 0;

    printf("Enter number of call you want to make :\n");
    scanf("%d",&x);

    while (x--)
    {
        printf("Enter data : \n");
        scanf("%d",&ivalue2);

        InsertFirst(&first, ivalue2);
    }

    iret = Addition(first);    
    printf("Addition of all even elements are : %d\n",iret); 

    return EXIT_SUCCESS;
}