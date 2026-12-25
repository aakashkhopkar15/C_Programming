#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Maximum
//  Description  : program which return maximum elements
//  Input        : struct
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

int Maximum(PNODE head)
{
    int temp = 0;

    temp = head -> data;

    while (head != NULL)
    {
        if(head -> data > temp)
        {
            temp = head -> data;
        }

        head = head -> next;
    }

    return temp;
    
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

    iret = Maximum(first);

    printf("Largest Element is : %d\n",iret);
    

    return EXIT_SUCCESS;
}