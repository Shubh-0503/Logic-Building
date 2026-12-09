/*
    Display pattern of ASCII values and characters from a to z 
    input :     4
    Output :    a   b   c   d  


*/
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt = 0;

    for(iCnt = 97; iCnt <= 122; iCnt++)
    {
        printf("%d\t%c\n",iCnt,iCnt);
    }
    return EXIT_SUCCESS;

}