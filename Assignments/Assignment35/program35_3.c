//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Count
//  Description  : Write a recursive program which accept number from user and return number of whitespace
//  Input        : String
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Count(char *str)
{
    static int icount = 1;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            icount++;
        }

        str++;
        Count(str);
    }

    return icount - 1;
}

int main()
{
    char str[50];
    int iret = 0;
    
    printf("Enter String : \n");
    scanf("%[^'\n']s",str);

    iret = Count(str);
    printf("Smal character are : %d\n",iret);

    return EXIT_SUCCESS;
}