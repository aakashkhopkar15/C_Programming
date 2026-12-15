//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive function which display below format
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
    static char ch = 'a';

    if(ino >= 1)
    {
        printf("%c\t",ch);
        ch++;
        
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