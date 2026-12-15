//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Max
//  Description  : Write a recursive program which accept number from user and return largest digit
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Max(int ino)
{
    static int itemp = 1;

    if(ino < 0)
    {
        ino = -ino;
    }

    if(ino != 0)
    {
        if(ino % 10 > itemp)
        {
            itemp = ino % 10;
        }
        ino = ino / 10;

        Max(ino);
    }

    return itemp;
}

int main()
{
    int iret = 0, ivalue = 0;
    
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Max(ivalue);
    printf("Largest number is : %d\n",iret);

    return EXIT_SUCCESS;
}