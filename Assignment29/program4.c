/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 5  iCol = 5

Output :   1     2   3   4   5
          -1    -2  -3  -4  -5
           1     2   3   4   5
          -1    -2  -3  -4  -5
           1     2   3   4   5
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;
    int k = 1;
    int l = -1;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol;j++)
        {
            if(i % 2 != 0)
            {
                printf(" %d\t",k);
                k++;
            }
            else
            {
                printf("%d\t",l);
                l--;
            }
        }
        k = 1;
        l = -1;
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