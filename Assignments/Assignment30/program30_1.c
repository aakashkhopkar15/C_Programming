// Accept n number from user and accept one another number as no, check whether no is present or not

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Check
//  Description  : Accept n number from user and accept one another number as no, check whether no is present or not
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL; 

BOOL Check(int arr[], int ilength, int ino)
{
    int istart = 0, iend = 0;
    BOOL bflag = FALSE;

    iend = ilength -1;

    while(istart <= iend)
    {
        if((arr[istart] == ino) || (arr[iend] == ino))
        {
            bflag = TRUE;
            break;
        }

        istart++;
        iend--;
    }

    return bflag;
}

int main()
{
    int isize = 0, icnt = 0, ivalue = 0;
    int *p = NULL;
    BOOL bret = FALSE;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    printf("Enter the number\n");
    scanf("%d",&ivalue);

    p = (int *)malloc(isize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d",&p[icnt]);
    }

    bret = Check(p, isize, ivalue);

    if(bret == TRUE)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }


    return EXIT_SUCCESS;
}
