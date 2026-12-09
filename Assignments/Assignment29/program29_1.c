// Accept n number from user and return frequency of even number

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: CountEven
//  Description  : Accept n number from user and return frequency of even number
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountEven(int arr[], int ilength)
{
    int icnt = 0, icountEven = 0;

    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] % 2 == 0)
        {
            icountEven++;
        }
    }

    return icountEven;
}

int main()
{
    int icnt = 0, isize = 0, iret = 0;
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

    iret = CountEven(p, isize);

    printf("Result is : %d\n",iret);

    free(p);

    return EXIT_SUCCESS;
}
