#include<iostream>

using namespace std;

class Number
{
    public:
        int * Arr;
        int iLenth = 0;

        Number(int iSize)
        {
            this -> iLenth = iSize;
            this -> Arr = new int[iLenth];
            
        }
        ~Number()
        {
            delete [] this -> Arr;

        }
         

};

int main()
{

    Number number1(5);
    Number number2(7);

    

    return EXIT_SUCCESS;
}