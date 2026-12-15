#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Recursively displays first iNo uppercase alphabets starting from A
//  Input        : 6
//  Output       : A   B   C   D   E   F
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iCnt <= iNo)
    {
        printf("%c\t", ch);
        ch++;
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
