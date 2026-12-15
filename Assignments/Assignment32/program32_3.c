//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive function which display below format
//  Input        : -------
//  Output       : String
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt = 5;

    if(icnt >= 1)
    {
        printf("%d\t",icnt);
        icnt--;

        Display();
    }
}

int main()
{
    Display();  

    return EXIT_SUCCESS;
}