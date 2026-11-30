#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChaeckPrime(int iNo)
{
    int iCnt = 0 ;
    int iSum = 0;
    for(iCnt = 1; iCnt <= iNo /2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iSum = iSum +iCnt;
            
        } 
    }
    if(iSum == 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main(void)
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    bRet = ChaeckPrime(iValue);

    if(bRet == true)
    {
        printf("It is prime number\n");
    }
    else
    {
        printf("it is not prime Number\n");
    }
    
    return EXIT_SUCCESS;

}