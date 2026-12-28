/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 4  iCol = 4

Output :   1    2   3   4
           5    6   7   8
           9    1   2   3
           4    5   6   7
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;
    int k = 1;
    for(i = iRow; i >= 1; i--)
    {
        for(j = 1; j <= iCol;j++)
        {
            if(k > 9)
            {
                k = 1;
            }
            printf("%d\t",k);
            k++;
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0,iValue2 = 0;

    printf("Enter the Value of Rows and Columns : \n");
    scanf("%d %d",&iValue1,&iValue2);

    print_Pattern(iValue1,iValue2);

    return 0;
}