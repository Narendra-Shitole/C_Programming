#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Recursively displays uppercase letters from A to F
//  Input        : None
//  Output       : A   B   C   D   E   F
//  Date         : 15/12/2026
//  Author       : Narendra Balasaheb Shitole 
//
//////////////////////////////////////////////////////////
void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t", ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();
    printf("\n");

    return EXIT_SUCCESS;
}
