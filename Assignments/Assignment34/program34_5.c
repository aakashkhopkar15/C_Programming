//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Mult
//  Description  : Write a recursive program which accept number from user and return its product of digits
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Mult(int ino)
{
    static int itemp = 1;

    if(ino != 0)
    {
       itemp = itemp * (ino % 10);
       ino = ino / 10;

        Mult(ino);
    }

    return itemp;
}

int main()
{
    int ivalue = 0, iret = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Mult(ivalue);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}