#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: SearchFirstOcc
//  Description  : program which search first occurence
//  Input        : struct, integer
//  Output       : Integer
//  Date         : 24/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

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

int SearchFirstOcc(PNODE head, int ino)
{
    int icount = 0;
    BOOL bflag = FALSE;

    icount = 1;

    while (head != NULL)
    {
        if(head -> data == ino)
        {
            bflag = TRUE;
            break;
        }
        icount++;
        head = head -> next;        
    }   
    if(bflag != TRUE)
    {
        return -1;
    }
    else
    {
        return icount;   
    }     
}

int main()
{
    PNODE first = NULL;

    int iret = 0;
    int ivalue = 0;
    int x = 0;
    int inum = 0;
        
    printf("Enter number of calls you want to make : \n");
    scanf("%d",&x);

    if(x <= 0)
    {
        printf("Invalid Input\n");
        return EXIT_FAILURE;
    }

    while(x--)
    {
        printf("Enter the data : \n");
        scanf("%d",&ivalue);       
        
        InsertFirst(&first, ivalue);
    }

    printf("Enter the target number : \n");
    scanf("%d",&inum);

    iret = SearchFirstOcc(first, inum);
    if(iret != -1)
    {
        printf("First Occurrence is at position : %d\n",iret);
    }
    else
    {
        printf("Element not found\n");
    }   

    return EXIT_SUCCESS;
}
