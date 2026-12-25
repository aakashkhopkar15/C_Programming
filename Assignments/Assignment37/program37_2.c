#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplayPrime
//  Description  : program which displays all Prime Numbers from singly linear linked list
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

void DisplayPrime(PNODE head)
{
    printf("Prime numbers are : \n");
    while(head != NULL)
    {
        if(head -> data % 2 != 0)
        {
            printf("%d\t",head -> data);
        }
        head = head -> next;
    }
}


int main()
{
    PNODE first = NULL;

    int ivalue2 = 0;
    int x = 0;

    printf("Enter number of call you want to make :\n");
    scanf("%d",&x);

    while (x--)
    {
        printf("Enter data : \n");
        scanf("%d",&ivalue2);

        InsertFirst(&first, ivalue2);
    }

    DisplayPrime(first);     

    return EXIT_SUCCESS;
}