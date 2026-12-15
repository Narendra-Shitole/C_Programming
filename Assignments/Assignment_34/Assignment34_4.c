#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Fact
//  Description  : Recursively calculates and returns factorial of iNo
//  Input        : 5
//  Output       : 120
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
int Fact(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo <= 1)
    {
        return 1;
    }

    return (iNo * Fact(iNo - 1));
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
