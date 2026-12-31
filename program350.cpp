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
            cout<<"Inside Construcor\n";
            
        }
        ~Number()
        {
            delete [] this -> Arr;
            cout<<"Inside DeConstrucor \n";


        }
         

};

int main()
{
    //step 1: Allocate the memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //step 2: Use the memory


    //step 3: DeAllocate the memory
    delete number1;
    delete number2;
        

    return EXIT_SUCCESS;
}