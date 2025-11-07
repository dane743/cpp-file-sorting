
#include "check.h"

void merge( string File_A, string File_B, string Result_B1)
{
    ifstream A(File_A);
    ifstream B(File_B);
    ofstream B1(Result_B1);

    int numFromA;
    int numFromB;

    A >> numFromA;
    B >> numFromB;


    while (!A.eof() && !B.eof())
    {
        if (numFromA < numFromB)
        {
            B1 << numFromA << endl;
            A >> numFromA;
        }

        else
        {
            B1 << numFromB << endl;
            B >> numFromB;
        }

        while (!A.eof())
        {
            B1 << numFromA << endl;
            A >> numFromA;
        }
        
        while (!B.eof())
        {
            B1 << numFromB << endl;
            B >> numFromB;
        }
    
        A.close();
        B.close();
        B1.clear();
        
    }
}