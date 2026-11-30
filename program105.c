#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPerfect(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
        if((iNo  % iCnt)==0)
        {
            iSum =iSum + iCnt;
        }
    }

    if (iSum == iNo)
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
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    bRet = checkPerfect(iValue);

    if(bRet == true)
    {
        printf("It is Perfect Number\n");
    }
    else
    {
        printf("It is not prefect Number\n");
    }

    return EXIT_SUCCESS;

}


// Time Complexity: O(N/2)   