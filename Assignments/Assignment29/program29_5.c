// Accept n number from user and accept one another number as NO ,return frequency of NO from it

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Frequency
//  Description  : Accept n number from user and accept one another number as NO ,return frequency of NO from it
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Frequency(int arr[], int ilength, int iNO)
{
    int istart = 0, iend = 0, icount = 0;

    iend = ilength - 1;
    
    while(istart <= iend)
    {
        if((arr[istart] == iNO) || (arr[iend] == iNO))
        {
            if(arr[istart] == iNO && (arr[iend] == iNO))
            {
             icount+=2;
            }
            else
            {
             icount++;
            }           
        }

        istart++;
        iend--;
    }

    return icount;
    
}

int main()
{
    int icnt = 0, isize = 0, iret = 0, ivalue = 0;   
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&isize);

    printf("Enter the number : \n");
    scanf("%d",&ivalue);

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

    iret = Frequency(p, isize, ivalue);

    printf("Result is : %d\n",iret);

    free(p);

    return EXIT_SUCCESS;
}
