#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Min
//  Description  : Recursively finds and returns the smallest digit in iNo
//  Input        : 87983
//  Output       : 3
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
int Min(int iNo)
{
    static int iMin = 9;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        Min(iNo / 10);
    }

    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    if(iValue == 0)
    {
        printf("0\n");
        return EXIT_SUCCESS;
    }

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
