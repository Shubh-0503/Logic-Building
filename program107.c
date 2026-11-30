#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void ChaeckPrime(int iNo)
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
        printf("it is Prime Number");
    }
    else
    {
        printf("it is not prime Number");
    }
}
int main(void)
{
    int iValue = 0;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    ChaeckPrime(iValue);
    return EXIT_SUCCESS;

}