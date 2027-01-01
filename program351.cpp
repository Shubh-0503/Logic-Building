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

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements:\n";
            for(iCnt = 0; iCnt < iLenth; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;
            
            cout<<"elements of the array are : \n";
            for(iCnt = 0; iCnt < iLenth; iCnt++)
            {
                cout<<Arr[iCnt]<<"\n";
            }
        }
         

};

int main()
{
    //step 1: Allocate the memory
    Number *number1 = new Number(5);

    //step 2: Use the memory

    number1 -> Accept();
    number1 -> Display();

    //step 3: DeAllocate the memory
    delete number1;
        

    return EXIT_SUCCESS;
}