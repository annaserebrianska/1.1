#include "FloatPower.h"
#include <iostream>
#include <cmath>

using namespace std;

bool FloatPower::SetFirst(double value)
{
    if (value != 0)
    {
        first = value;
        return true;
    }
    else
    {
        first = 1;      // значення за замовчуванням
        return false;
    }
}

bool FloatPower::SetSecond(double value)
{
    second = value;
    return true;
}

bool FloatPower::Init(double x, double y)
{
    return SetFirst(x) && SetSecond(y);
}

void FloatPower::Read()
{
    double x, y;
    do
    {
        cout << "Input values:" << endl;
        cout << " first (non-zero) = ";
        cin >> x;
        cout << " second = ";
        cin >> y;
    } while (!Init(x, y));
}

void FloatPower::Display() const
{
    cout << endl;
    cout << " first = " << first << endl;
    cout << " second = " << second << endl;
}

double FloatPower::power() const
{
    return pow(first, second);
}