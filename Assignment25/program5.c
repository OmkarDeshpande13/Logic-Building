/*
5. Accept N numbers from user and display all such elements which are
multiples of 11.

Input :
N   :   5
Elements : 85   30  66  10   88  15  
Output :    66  88

*/

#include <stdio.h>
#include <stdlib.h>

void is_Divisible(int Arr[],int iSize)
{
    int iCnt = 0;

    printf("elements which are multiples of 11. : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] % 11 == 0)
        {
            printf("%d\n",Arr[iCnt]);
        }

    }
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

    is_Divisible(p, iSize);

    return 0;
}