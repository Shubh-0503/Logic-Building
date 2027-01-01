#include<iostream>

using namespace std;

class Number
{
    private:
        int * Arr;
        int iLenth = 0;

    public:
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

        int Summation()
        {
            int iCnt = 0, iSum = 0;

            for(iCnt = 0; iCnt < iLenth; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return iSum;
        }

        float Avarage()
        {
            int iCnt = 0, iSum = 0;
            float fAvg = 0.0f;
            

            for(iCnt = 0; iCnt < iLenth; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return (float)iSum / (float)iLenth;
        }
         

};

int main()
{
    int iSize = 0, iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter the number of elements:\n";
    cin>>iSize;

    //step 1: Allocate the memory
    Number *number1 = new Number(iSize);


    //step 2: Use the memory

    number1 -> Accept();
    number1 -> Display();

    iRet = number1 -> Summation();
    cout<<"Sunmmation is :"<<iRet<<endl;

    fRet = number1 -> Avarage();
    cout<<"Avarage is :"<<fRet<<endl;

    //step 3: DeAllocate the memory
    delete number1;

        

    return EXIT_SUCCESS;
}