#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: WhiteSpace
//  Description  : Recursively counts and returns white spaces in a string
//  Input        : "HE llo WOr lD"
//  Output       : 3
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }

    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[50];

    printf("Enter string: ");
    scanf(" %[^\n]s", Arr);

    iRet = WhiteSpace(Arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
