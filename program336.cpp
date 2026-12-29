#include<iostream>
using namespace std;

int Summation(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return iSum;   
}

float Avreage(int Arr[], int iLength)
{
    int iCnt = 0, iSum = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return ((float)iSum / (float)iLength);   
}

int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter Number of Elements :\n";
    cin>>iSize;

    //step 1: Allocate the memory
    ptr = new int[iSize];

    //step 2: Use the memory
    cout<<"Enter the elements:\n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are :\n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr,iSize);

    cout<<"Summation is :"<<iRet<<endl;

    fRet = Avreage(ptr,iSize);
    cout<<"Avrage is :"<<fRet<<endl;

    //step 3: free the memory
    delete [] ptr;
    
    return EXIT_SUCCESS;

 }