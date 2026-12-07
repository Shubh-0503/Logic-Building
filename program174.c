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

float AverageDigits(int iTotal, int iFrequency)
{
    float fAns = 0.0f;

    fAns = (float)iTotal / (float)iFrequency;
     
    return fAns;

}




int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iSum = SumDigits(iValue);
    iCount = CountDigits(iValue);

    fAvg = AverageDigits(iSum,iCount);

    printf("Summation of Digits :%d\n",iSum);
    printf("Count of Digits :%d\n",iCount);

    printf("Average of Digits :%.2f\n",fAvg);

    return EXIT_SUCCESS;

}