#include<iostream>
 using namespace std;

 int main()
 {

    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter Number of Elements :\n";
    cin>>iSize;

    //step 1: Allocate the memory
    ptr = new int[iSize];

    //step 2: Use the memory


    //step 3: free the memory
    delete []ptr;
    
    return EXIT_SUCCESS;

 }