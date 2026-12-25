#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: DisplayPerfect
//  Description  : program which displays all  perfect Numbers from singly linear linked list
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

/*
int * DisplayPerfect(PNODE head, int* icount)
{
    int icnt = 0;
    int isum = 0;
    int *arr = NULL;

    *icount = 0;

    while (head != NULL)
    {
        isum = 0;

        for(icnt = 1; icnt <= (head -> data) / 2; icnt++)
        {
            if((head -> data % icnt) == 0)
            {
                isum = isum + icnt;
            }
        }

        if((isum == head -> data))
        {
            arr = (int *)realloc(arr, (*icount + 1) * sizeof(int));

            arr[*icount] = head -> data;

            (*icount)++;
        }

        
        head = head -> next;
    }

    return arr;    
}
*/

void DisplayPerfect(PNODE head)
{
    while (head != NULL)
    {
        int isum = 0;
        int icnt = 0;

        for(icnt = 1; icnt <= (head -> data) / 2; icnt++)
        {
            if((head -> data % icnt) == 0)
            {
                isum = isum + icnt;
            }
        }

        if((isum == head -> data))
        {
            printf("Perfect number : %d\t",head -> data);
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

    DisplayPerfect(first);
     

    return EXIT_SUCCESS;
}
