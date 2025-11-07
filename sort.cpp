
#include "sort.h"



bool sortFunktion (string File)
{
    ifstream inputFile (File);

    int currentNum;
    int nextNum;
    int counter = 0;

    // currentNum take the first number
    inputFile >> currentNum;

    while (!inputFile.eof())
    {
        //nextNum take the second number
        inputFile >> nextNum;
    
    
    // currentNum larger than nextNum
        if (currentNum > nextNum)
        {
            //If currentNum is greater than nextNum so it is not true
            cout << " NO! the file " << File << " is not sorted " << endl;
            counter++;

            cout << " NO! the file " << File << " is not sorted and has " << counter
            << " not sorted value " << endl;
            inputFile.close();
            return false;
        }

        // currentNum take the value of nextNum so the comparission to be contiue
        currentNum = nextNum;
    }
    //Print the data if this sats is not true. If currentNum is less than nextNum.
    cout << " YES! the file " << File << " is sorted " << endl;

    

    inputFile.close();
    return true;
}   
    
