//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Reverse
//  Description  : Write a recursive program which accept number from user and return the reversed digit
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Reverse(int ino)
{
    static int itemp = 0;

    if(ino < 0)
    {
        ino = -ino;
    }

    if(ino != 0)
    {
       
        itemp = (itemp * 10) + (ino % 10);
        ino = ino / 10;

        Reverse(ino);
    }

    return itemp;
}

int main()
{
    int iret = 0, ivalue = 0;
    
    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Reverse(ivalue);
    printf("Smallest number is : %d\n",iret);

    return EXIT_SUCCESS;
}