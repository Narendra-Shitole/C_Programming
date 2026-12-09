#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Digits
//  Description  : Displays all numbers from N elements which contain 3 digits
//  Input        : N = 6, Elements = {8225, 665, 3, 76, 953, 858}
//  Output       : 665 953 858
//  Date         : 09/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iNo = 0, iDigitCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iDigitCnt = 0;
        while(iNo != 0)
        {
            iDigitCnt++;
            iNo = iNo / 10;
        }

        if(iDigitCnt == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    Digits(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}
