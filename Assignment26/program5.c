//Input : 6
//Output :      2   4   6   8   10  12  14  16
        //      1   2   3   4   5   6   7   8
#include<stdio.h>

     void Display(int iNo)
    {
        int iCnt = 0;
        for(iCnt = 2 ;iCnt <= 2*iNo ; iCnt+=2)
        {
            printf("%d\t",iCnt);  
        }
        printf("\n");
    }

int main()
{
        int iValue = 0;

        printf("Enter The Frequency : ");
        scanf("%d",&iValue);

        Display(iValue);

    return 0;
    
}