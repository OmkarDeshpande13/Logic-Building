/*
1. Accept number of rows and number of columns from user and display
below pattern.
Input : iRow = 4  iCol = 4

Output :   A    B   C   D
           a    b   c   d
           A    B   C   D
           a    b   c   d
*/

#include <stdio.h>

void print_Pattern(int iRow,int iCol)
{
    int i = 0,j = 0;

    for(i = 1; i <= iRow; i++)
    {
        char ch = 'a';
        char CH = 'A';
        for(j = 1; j <= iCol;j++)
        {
            if(i % 2 != 0)
            {
                printf("%c\t",CH);
            }
            else
            {
                printf("%c\t",ch);
            }
            ch++;
            CH++;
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