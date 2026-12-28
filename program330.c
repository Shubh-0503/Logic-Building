#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;


    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return iSum;   
}

float Avreage(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;

    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return ((float)iSum / (float)iLength);   
}



int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;
    float fRet = 0.0f;

    printf("How Number of elements you want :\n");
    scanf("%d",&iSize);

    // Step 1: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    // Step 2: Use the memory
    printf("Enter The elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

   
    iRet = Summation(ptr,iSize);

    

    printf("Summation is: %d\n",iRet);

    fRet = Avreage(ptr,iSize);

    printf("Avrage is: %f\n",fRet);
 
    // Step 3: Free the memory
    free(ptr);

    
    return EXIT_SUCCESS;
}