/*  Display pattern of numbers from 1 to N.
    input :     6
    Output :    1  2   3   4   5   6
*/

#include<stdio.h>
#include<stdlib.h>
void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <=iNo; iCnt++)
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