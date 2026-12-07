 // Input : 6457   -> 22   -> 5.5
// Input : 45     -> 9    -> 4.5

#include<stdio.h>
#include<stdlib.h>

int CountDigits(int iNo)
{
    int iCount = 0, iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while (iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iNo = iNo / 10;

    }
    return iCount;

    
}
int SumDigits(int iNo)
{
    int iSum = 0, iDigit = 0;
    if(iNo < 0 )
    {
        iNo =- iNo;

    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;

    }
    return iSum;
}



float AverageDigits(int iNo)
{
    int iSum = 0, iDigit = 0, iCount = 0;
    float fAvg = 0.0f;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while (iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iCount++;
        iNo = iNo / 10;

    }
    // Teprory TypoeCasting
    fAvg = (float)iSum /(float)iCount;

    return fAvg;
    
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digits :%f",fRet);
    return EXIT_SUCCESS;

}