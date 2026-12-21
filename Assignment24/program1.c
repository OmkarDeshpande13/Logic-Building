
/*
1. Accept N numbers from user and return the largest number.
Input    : N : 6
Elements : 85 6 63 66 93 88 
Output   : 93   

*/


#include <stdio.h>
#include <stdlib.h>

int largest_Elements(int Arr[],int iSize)
{
    int iCnt = 0,ilarge = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] > ilarge)
        {
            ilarge = Arr[iCnt];
        }
    }
    return ilarge;
}

int main()
{
    int iCnt = 0,iSize = 0,iRet = 0;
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

    iRet = largest_Elements(p,iSize);
    printf("Largest element in the array is : %d\n",iRet);


    return 0;
}