#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Recursively displays numbers from 1 up to iNo
//  Input        : 5
//  Output       : 1   2   3   4   5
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
        printf("%d\t", iCnt);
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
