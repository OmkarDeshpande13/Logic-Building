//Input : 6
//Output :    1  *  2  *  3  *  4  *  5  *
        //    1  2  3  4  5  6  7  8  9  10
#include<stdio.h>

     void Display(int iNo)
    {
        int iCnt = 0;
        int iCount = 0;

        iCount = 1;
        for(iCnt = 1 ;iCnt <= 2*iNo ; iCnt++)
        {
            if(iCnt % 2 == 0)
            {
                printf("*\t");         
            }
            else
            {
                printf("%d\t",iCount);
                iCount++;
            }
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