#include <iostream>
#include "IntPower.h"

using namespace std;

int main()
{
    cout << "=== IntPower Calculator ===" << endl;

    IntPower num;
    num.Read();        
    num.Display();     

    return 0;
}