/*
    input :     4
    Output :    A   B   C   D
*/
#include<stdio.h>
#include<stdlib.h>
void Pattern(int iNo)
{
    int iCnt = 0;
    char ch = '\0';

    ch = 'A';

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%c\t",ch);
        ch++;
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