//Input : 6
//Output  :     #  1  *  #  2  *  #  3  *   #  4    * 
        //      1  2  3  4  5  6  7  8  9  10  11   12   

#include<stdio.h>

     void Display(int iNo)
    {
        int iCnt = 0;
        int iCount = 0;

        iCount = 1;
        for(iCnt = 1; iCnt < iNo*3; iCnt++)
        {
            if(iCnt % 3 == 0)
            {
                printf("*\t");
            }
            else if(iCnt % 3 == 2)
            {
                printf("%d\t",iCount);
                iCount++;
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

        printf("Enter The Frequency : ");
        scanf("%d",&iValue);

        Display(iValue);



    return 0;
    
}
