
/*
3. Accept N numbers from user and return the difference between largest
and smallest number.
Input    : N : 6
Elements : 85 6 63 66 93 88 
Output   : 93 - 6 = 87   

*/


#include <stdio.h>
#include <stdlib.h>

int Difference(int Arr[],int iSize)
{
    int iCnt = 0,ismall = Arr[iCnt],ilarge = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] > ilarge)
        {
            ilarge = Arr[iCnt];
        }
    }
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt]) < ismall)
        {
            ismall = Arr[iCnt];
        }
    }
    return ilarge - ismall;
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

    iRet = Difference(p,iSize);
    printf("sDifference between Largest element and smallest element is : %d\n",iRet);


    return 0;
}