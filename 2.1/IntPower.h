#pragma once
#include <iostream>
#include <string>
using namespace std;

class IntPower
{
private:
    double first;  
    int    second;  

public:
    double GetFirst()  const { return first; }
    int    GetSecond() const { return second; }


    bool SetFirst(double value);       
    void SetSecond(int value) { second = value; }

    IntPower();
    IntPower(double f, int s);
    IntPower(const IntPower& other);
    ~IntPower();

    double power() const;

    IntPower& operator=(const IntPower& other);
    IntPower& operator++();    
    IntPower& operator--();   
    IntPower  operator++(int); 
    IntPower  operator--(int); 
    operator string() const;

    friend ostream& operator<<(ostream& out, const IntPower& obj);
    friend istream& operator>>(istream& in, IntPower& obj);
};

IntPower makeIntPower(double f, int s);