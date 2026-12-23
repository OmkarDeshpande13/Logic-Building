/*
1. Accept number from user and display below pattern.
Input :5
Output :    A   B   C   D   E
*/
#include <stdio.h>  

void Display(int iValue)
{
    int iCnt = 0;
    char ch = 'A';

    for(iCnt = 0; iCnt < iValue; iCnt++)
    {
        printf("%c\n",ch);
        ch++;
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}