#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  :displays iNo stars
//  Input        : 5
//  Output       : *   *   *   *   *
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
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
