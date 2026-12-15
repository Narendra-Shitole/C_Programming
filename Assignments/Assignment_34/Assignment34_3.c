#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Strlen
//  Description  : Recursively counts and returns the number of characters in a string
//  Input        : "Hello"
//  Output       : 5
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return (1 + Strlen(str + 1));
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string: ");
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
