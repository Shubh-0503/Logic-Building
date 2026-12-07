 // Input : 6457   -> 7546
// Input : 45     -> 54

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    int iDigit = 0, iRev = 0;

    while ( iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;

    }
    return iRev;
    
}

int main()
{
    int iValue = 0, iRev = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRev = Reverse(iValue);

    printf("Reverse number is :%d",iRev);     
    return EXIT_SUCCESS;

}