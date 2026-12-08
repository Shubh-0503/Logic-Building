/*
    Display pattern of numbers from -N to -1
    input :     4
    Output :    -4   -3   -2   -1    

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;


    for(iCnt = -iNo; iCnt < 0; iCnt++)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");
}

int main()
{
    int iVlaue = 0;

    printf("Enter The Value :\n");
    scanf("%d",&iVlaue);

    Pattern(iVlaue);

    return EXIT_SUCCESS;

}