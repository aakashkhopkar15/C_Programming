#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: SecMaximum
//  Description  : program which returns second maximum number from singly linear linked list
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

int SecMaximum(PNODE head)
{
    int isum = 0;
    int temp = 0;

    temp = head -> data;
    
    while(head != NULL)
    {
        if(temp > head -> data)
        {
            temp = head -> data;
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

    iret = SecMaximum(first);    
    printf("Second Maximum elements is : %d\n",iret); 

    return EXIT_SUCCESS;
}