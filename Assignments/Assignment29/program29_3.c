// Accept n number from user and check whether that number contains 11 in it or not

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Frequency
//  Description  : Accept n number from user and check whether that number contains 11 in it or not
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

BOOL Frequency(int arr[], int ilength)
{
    int istart = 0, iend = 0;
    BOOL bflag = FALSE;

    iend = ilength - 1;

    while(istart <= iend)
    {
        if((arr[istart] == 11) || (arr[iend] == 11))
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
    int icnt = 0, isize = 0;
    BOOL bret = FALSE;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    p =(int *)malloc(isize * sizeof(int));

    if(NULL == p)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");

    for(icnt = 0; icnt < isize; icnt++)
    {
        scanf("%d",&p[icnt]);
    }

    bret = Frequency(p, isize);

    if(bret == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is absent\n");
    }

    free(p);

    return EXIT_SUCCESS;
}
