//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: iSum
//  Description  : Write a recursive program which accept number from user and return summatio of its digit
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int iSum(int ino)
{
    static int isum = 0;

    int itemp = 0;

    if(ino != 0)
    {
        itemp = ino % 10;
        ino = ino / 10;

        isum = isum + itemp;

        iSum(ino);
    }

    return isum;

}

int main()
{
    int ivalue = 0, iret = 0;;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = iSum(ivalue);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}