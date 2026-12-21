
/*
4. Accept N numbers from user and display all such numbers which contains
3 digits in it
Input    : N : 6
Elements : 8225 665 3 76 953 858
Output   : 665 953 858  

*/

#include <stdio.h>
#include <stdlib.h>

void Display_3Digits(int Arr[],int iSize)
{
    int iCnt = 0,start_limit = 100,end_limit = 999;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] >= start_limit && Arr[iCnt] <= end_limit)
        {
            printf("%d\n",Arr[iCnt]);
        }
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

    Display_3Digits(p,iSize);

    return 0;
}