#pragma once

class IntPower
{
private:
    double first;   
    int second;     

public:
    // Методи доступу
    double GetFirst() const;
    int GetSecond() const;

    bool SetFirst(double value);   
    bool SetSecond(int value);

    bool Init(double f, int s);

    void Read();       
    void Display() const;

    double power() const; 
};

