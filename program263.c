// Frequency of Capital letters from 'A' to 'Z'
//  Frequency of small letters from 'a' to 'z'
//  Frequency of Digits from '0' to '9'
//  Frequency of Special Symbols including space    

#include<stdio.h>
#include<stdlib.h>

    
void CountFrequencyX(char *str)
{
    int iCountSamll = 0, iCountCapital = 0, iCountDigits = 0, iCountSpecial = 0;

    while (*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCountSamll++;
        } 
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCountCapital++;
        }
        else if(*str >= '0' && *str <= '9') 
              {
            iCountDigits++;

        }
        else
        {
            iCountSpecial++;
        }
        str++;
        
    }

        printf(" Number of Caplital  letters: %d\n",iCountCapital);
        printf(" Number of small  letters: %d\n",iCountSamll);
        printf(" Number of Digits: %d\n",iCountDigits);
        printf(" Number of Specials Symbols: %d\n",iCountSpecial);

    
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String: \n");
    scanf("%[^'\n']s",Arr);


     CountFrequencyX(Arr);

    
    return EXIT_SUCCESS;
}
