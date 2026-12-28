/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 5  iCol = 5

Output :   a    b   c   d   e
           1    2   3   4   5
           a    b   c   d   e
           1    2   3   4   5
           a    b   c   d   e
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;
    int k = 1;
    char ch = 'a';

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol;j++)
        {
            if(i % 2 != 0)
            {
                printf("%c\t",ch);
                ch++;
            }
            else
            {
                printf("%d\t",k);
                k++;
            }
        }
        k = 1;
        ch = 'a';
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