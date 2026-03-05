#pragma once
#include <iostream>
#include <string>

using namespace std;

class BitString
{
private:
    long high;
    long low;

public:
    BitString();

    long GetHigh() const;
    long GetLow() const;

    bool SetHigh(long value);
    bool SetLow(long value);

    bool Init(long h, long l);

    void Read();
    void Display() const;

    string toString() const;

    BitString Xor(const BitString& other) const;
    BitString shiftLeft(int n) const;
    BitString shiftRight(int n) const;
};