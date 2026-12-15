//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: iFact
//  Description  : Write a recursive program which accept number from user and return its factorial
//  Input        : Array
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int iFact(int ino)
{
    static int itemp = 1;

    if(ino != 0)
    {
       itemp = itemp * ino;
       ino--;

        iFact(ino);
    }

    return ino;
}

int main()
{
    int ivalue = 0, iret = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = iFact(ivalue);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}