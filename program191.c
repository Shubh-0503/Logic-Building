/*
    Display pattern of numbers from -N to N
    input :     4
    Output :    -4   -3   -2   -1   0   1   2   3   4   


*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = -iNo; iCnt <= iNo; iCnt++)   //O(2N)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");

    //  Time Complexity O(2N)
}
int main()
{
    int iVlaue = 0;

    printf("Enter The Value :\n");
    scanf("%d",&iVlaue);

    Pattern(iVlaue);

    return EXIT_SUCCESS;

}