// Accept n number from user and display all such elements which are divisible by 5 and are even

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Accept n number from user and display all such elements which are divisible by 5 and are even
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int arr[], int ilength)
{
    int icnt = 0;

    for(icnt = 0; icnt < ilength; icnt++)
    {
        if((arr[icnt] % 5 == 0) && (arr[icnt] % 2 == 0))
        {
            printf("%d\t",arr[icnt]);
        }
    }
}

int main()
{
    int icnt = 0, isize = 0;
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

    Display(p, isize);

    free(p);

    return EXIT_SUCCESS;
}