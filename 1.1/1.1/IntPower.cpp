#include "IntPower.h"
#include <iostream>
#include <cmath>

using namespace std;

double IntPower::GetFirst() const { return first; }
int IntPower::GetSecond() const { return second; }

bool IntPower::SetFirst(double value)
{
    if (value != 0)
    {
        first = value;
        return true;
    }
    first = 1; 
    return false;
}

bool IntPower::SetSecond(int value)
{
    second = value;
    return true;
}

bool IntPower::Init(double f, int s)
{
    return SetFirst(f) && SetSecond(s);
}

void IntPower::Read()
{
    double f;
    int s;
    do
    {
        cout << "Enter base (first, not 0): ";
        cin >> f;
        cout << "Enter exponent (second): ";
        cin >> s;
    } while (!Init(f, s));
}

void IntPower::Display() const
{
    cout << first << " ^ " << second << " = " << power() << endl;
}

double IntPower::power() const
{
    return pow(first, second);
}
