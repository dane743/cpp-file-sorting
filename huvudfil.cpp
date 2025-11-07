
#include "check.h"
#include "sort.h"


int main()

{

    
    if (sortFunktion ("A1"))
    {
        cout << " YES! the file " << "A1" << " is  sorted " << endl;
        
    }
    

    if (sortFunktion ("A"))
    {
        cout << " YES! the file " << "A" << " is  sorted " << endl;

    }
    
    

    if (sortFunktion ("B"))
    {
        cout << " YES! the file " << "B" << " is  sorted " << endl;
    
    
    }

    
    merge ( "A", "B", "B1" );
    

    return 0;

}
