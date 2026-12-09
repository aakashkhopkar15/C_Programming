// Accept number from user and return summation of even elements and summation of odd elements

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Difference
//  Description  : Accept number from user and return summation of even elements and summation of odd elements
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int arr[], int ilength)
{
    int icnt = 0, idiff = 0, ieven = 0, iodd = 0;

    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] % 2 == 0)
        {
            ieven = ieven + arr[icnt];
        }
        else
        {
            iodd = iodd + arr[icnt];
        }
    }

    idiff = ieven - iodd;

    return idiff;
}

int main()
{
    int isize = 0, iret = 0, icnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    p = (int *)malloc(isize * sizeof(int));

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

    iret = Difference(p,isize);

    printf("Result : %d\t",iret);

    free(p);

    return EXIT_SUCCESS;
}
