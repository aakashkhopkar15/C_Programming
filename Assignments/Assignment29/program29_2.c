// Accept n number from user and return difference between frequency of even number and odd number

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Frequency
//  Description  : Accept n number from user and return difference between frequency of even number and odd number
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[], int ilength)
{
    int icnt = 0, icountEven = 0, icountOdd = 0, idiff = 0;

    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] % 2 == 0)
        {
            icountEven++;
        }
        else
        {
            icountOdd++;
        }
    }

    idiff = icountEven - icountOdd;

    return idiff;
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

    iret = Frequency(p, isize);

    printf("Result is : %d\n",iret);

    free(p);

    return EXIT_SUCCESS;
}
