#pragma once
class FloatPower
{
    double first;   // ненульове число
    double second;  // показник степеня

public:
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    bool SetFirst(double value);   // контроль: first ≠ 0
    bool SetSecond(double value);

    bool Init(double, double);

    void Read();
    void Display() const;

    double power() const;
};

