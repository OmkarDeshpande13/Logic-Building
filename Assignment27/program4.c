/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 3  iCol = 4

Output :   *    #   *   #
           *    #   *   #
           *    #   *   #
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(j % 2 == 0)
            {
                printf("#\t");
            }
            else
            {
                printf("*\t");
            }
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter the Value of Rows and Columns : ");
    scanf("%d %d",&iValue1,&iValue2);

    print_Pattern(iValue1,iValue2);

    return 0;
}