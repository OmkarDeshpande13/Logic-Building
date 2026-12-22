/*
1. Accept N numbers from user and return difference between summation
of even elements and summation of odd elements.
Input :
N   :   6
Elements : 85   53  66  3   80  93  88
Output :    (234 - 181)  =  53

*/

#include <stdio.h>
#include <stdlib.h>

int Difference(int Arr[],int iSize)
{
    int iCnt = 0,Even_sum = 0,Odd_sum = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            Even_sum = Even_sum + Arr[iCnt];
        }
        else
        {
            Odd_sum = Odd_sum + Arr[iCnt];
        }
    }
    return Even_sum - Odd_sum;
}

int main()
{
    int iCnt = 0,iSize = 0,iRet = 0;
    int *p = NULL;

    printf("Enter the Size of N : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("unable to Allocate the Memory...\n");
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter the Element : ");
        scanf("%d",&p[iCnt]);
    }

    iRet = Difference(p, iSize);
    printf("Difference between Sum of Even and Odd Elements is : %d\n",iRet);

    return 0;
}