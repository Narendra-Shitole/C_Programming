#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Recursively displays numbers from 5 down to 1
//  Input        : None
//  Output       : 5   4   3   2   1
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();
    printf("\n");

    return EXIT_SUCCESS;
}
