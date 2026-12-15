#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : displays numbers from 1 to 5
//  Input        : None
//  Output       : 1   2   3   4   5
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display();
    }
}

int main()
{
    Display();
    printf("\n");

    return EXIT_SUCCESS;
}
