// Accept n number from user and accept one another number as no, return index of first occurence of that no

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Accept n number from user and accept one another number as no, return index of first occurence of that no
//  Input        : Array , Integer
//  Output       : Integer
//  Date         : 07/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int arr[], int ilength, int ino)
{
    int icnt = 0, iret = 0 ;
    iret = -1;

    for(icnt = 0; icnt < ilength; icnt++)
    {
        if(arr[icnt] == ino)
        {
            iret = icnt;
        }
    }

    return iret;
    
}

int main()
{
    int isize = 0, iret = 0, icnt = 0, ivalue = 0;
    int *p = NULL;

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

    iret = FirstOcc(p, isize, ivalue);

    if(iret != -1)
    {
        printf("%d\n",iret);
    }
    else
    {
        printf("Index not found\n");  
    }

    return EXIT_SUCCESS;
}