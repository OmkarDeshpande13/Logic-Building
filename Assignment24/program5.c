
/*
5. Accept N numbers from user and display summation of digits of each
number.

Input    : N : 6

Elements : 8225  665  3  76  953  858
Output :   17    17   3  13  17   21

*/

#include <stdio.h>
#include <stdlib.h>

void Sum_Of_Digits(int Arr[],int iSize)
{
    int iCnt = 0,iDigit = 0,iSum = 0,iNo = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
       while(Arr[iCnt] != 0)
       {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] / 10;
       }
       printf("%d\n",iSum);
       iSum = 0;
    }
}

int main()
{
    int iCnt = 0,iSize = 0;
    int *p = NULL;

    printf("Enter the Size of N : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the Memory...\n");
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter the Element : ");
        scanf("%d",&p[iCnt]);
    }

    Sum_Of_Digits(p,iSize);

    return 0;
}