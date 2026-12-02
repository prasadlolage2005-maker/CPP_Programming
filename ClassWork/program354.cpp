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

        int Summation()
        {
            int iCnt = 0;
            int iSum = 0;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum=iSum+Arr[iCnt];
            }
            return iSum;
        }

        
        float Average()
        {
            int iCnt = 0;
            int iSum = 0;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum=iSum+Arr[iCnt];
            }
            return (float)iSum/(float)iLength;
        }
};

int main()
{
     int iSize = 0;
     int iRet = 0;
     int fRet = 0.0f;

     cout<<"Enter Number of Elements : \n";
     cin>>iSize;

    // Step 1 : Allocate Memory
    Number *number1 = new Number(iSize);

    
    // Step 2 : Use the memory

    number1 -> Accept();
    number1 -> Display();

    iRet=number1 -> Summation();
    cout<<"Summation is :"<<iRet<<endl;

    fRet= number1 -> Average();
    cout<<"Average  is :"<<fRet<<endl;

    // Step 3 :  Deallocate the memory
    delete number1;
    
    return EXIT_SUCCESS;
}