#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Small
//  Description  : Recursively counts and returns lowercase letters in a string
//  Input        : "HElloWOrlD"
//  Output       : 5
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50];

    printf("Enter string: ");
    scanf(" %[^\n]s", Arr);

    iRet = Small(Arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
