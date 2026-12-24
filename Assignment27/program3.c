/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 3  iCol = 4

Output :   5    4   3   2   1
           5    4   3   2   1
           5    4   3   2   1
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = iCol; j >= 1; j--)
        {
            printf("%d\t",j);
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