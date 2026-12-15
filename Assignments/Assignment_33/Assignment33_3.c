#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Recursively displays numbers from iNo down to 1
//  Input        : 5
//  Output       : 5   4   3   2   1
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo >= 1)
    {
        printf("%d\t", iNo);
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);
    printf("\n");

    return EXIT_SUCCESS;
}
