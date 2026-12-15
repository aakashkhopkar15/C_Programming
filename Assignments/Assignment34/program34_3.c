//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Strlen
//  Description  : Write a recursive program which accept string from user and count number of characters
//  Input        : Array
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Aakash Prakash Khopkar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int icnt = 0, icount = 0;

    if(str[icnt] != '\0')
    {
        icnt++;
        icount++;        

        Strlen(str);
    }

    return icount;
}

int main()
{
    int iret = 0;
    char arr[20];

    printf("Enter String : \n");
    scanf("%s",arr);

    iret = Strlen(arr);

    printf("%d\n",iret);
    
    return EXIT_SUCCESS;
}