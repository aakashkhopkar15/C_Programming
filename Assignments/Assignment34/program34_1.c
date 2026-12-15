//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accept number from user and display below pattern
//  Input        : Integer
//  Output       : String
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int ino)
{
    if(ino >= 1)
    {
        printf("%d\t*\t",ino);
        
        Display(ino - 1);
    }

}

int main()
{
    int ivalue = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    Display(ivalue);

    return EXIT_SUCCESS;
}
