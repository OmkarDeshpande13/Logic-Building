/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 4  iCol = 5

Output :   2    4   6   8   10
           1    3   5   7   9
           2    4   6   8   10
           1    3   5   7   9
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;
    int k = 2;
    int l = 1;
    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol;j++)
        {
            if(i % 2 != 0)
            {
                printf("%d\t",k);
                k = k + 2;
            }
            else
            {
                printf("%d\t",l);
                l = l + 2;
            }
        }
        k = 2;
        l = 1;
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