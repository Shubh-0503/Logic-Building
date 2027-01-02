#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCont;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCont++;
            break; // Early Exit
        }

    }
    if(iCont == 1)
    {
        return true;
    }
    else
    {
        return false;
    }

} 

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = false;

    printf("Enter number of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)     
    {
        printf("Error : Unable to allocate the memory");
        return EXIT_FAILURE;
    }
        
    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the number that you want to search: \n");
    scanf("%d",&iValue);

    //Function call
    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("Element is present \n");
    }
    else
    {
        printf("There is no such elements \n");
    }

    free(ptr);


    return EXIT_SUCCESS;
}