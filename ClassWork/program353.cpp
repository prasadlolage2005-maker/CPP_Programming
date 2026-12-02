#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public:
        Number(int iSize)
        {
            cout<<"Inside Constructor\n";
            this -> iLength = iSize;
            this -> Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor\n";
            delete [] this -> Arr;
        }

        void Accept()
        {
            int iCnt = 0;
            cout<<"Enter The Elements : \n";

            for(iCnt  = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;
           
            cout<<"Elements of the array Are : \n";

            for(iCnt  = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};

int main()
{
     int iSize = 0;

     cout<<"Enter Number of Elements : \n";
     cin>>iSize;

    // Step 1 : Allocate Memory
    Number *number1 = new Number(iSize);

    
    // Step 2 : Use the memory

    number1 -> Accept();
    number1 -> Display();

    // Step 3 :  Deallocate the memory
    delete number1;
    
    return EXIT_SUCCESS;
}