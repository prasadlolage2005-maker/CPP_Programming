#include<iostream>
using namespace std;

int main()
{   
    int *ptr = NULL;
    int iSize = 0;
    int iCnt  = 0;

    cout<<"Enter Number of  Elemets : \n";
    cin>>iSize;

    // Step 1 : Allocate The Memory
    ptr = new int[iSize];

    // Step 2 : USe the Memory
    cout<<"Enter The Elemets : \n";
    
    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the Array are : \n";

    for(iCnt=0; iCnt<iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    // Step3 : Free the Memory
    delete [] ptr;

    return EXIT_SUCCESS;
}