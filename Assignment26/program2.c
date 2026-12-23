/*
2. Accept number from user and display below pattern.
Input  :    5
Output :    5   #  4  #  3  #  2  #  1  #
            10  9  8  7  6  5  4  3  2  1
*/

#include <stdio.h>  

void Display(int iValue)
{
    int iCnt = 0,ino = 0;
    int iCount = 0;

    iCount = iValue;

    for(iCnt = 2*iValue; iCnt > 1; iCnt--)
    {
        if(iCnt % 2 == 0)
        {
            ino = iCnt / 2;
            printf("%d\t",ino);
        }
        else
        {
            printf("#\t");   
        }
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}