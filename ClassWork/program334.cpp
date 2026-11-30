#include<iostream>
using namespace std;

int main()
{   
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter Number of  Elemets : \n";
    cin>>iSize;

    // Step 1 : Allocate The Memory
    ptr = new int[iSize];

    // Step 2 : USe the Memory


    // Step3 : Free the Memory
    delete [] ptr;

    return EXIT_SUCCESS;
}