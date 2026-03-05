#include "BitString.h"

BitString::BitString()
{
    high = 0;
    low = 0;
}

long BitString::GetHigh() const
{
    return high;
}

long BitString::GetLow() const
{
    return low;
}

bool BitString::SetHigh(long value)
{
    high = value;
    return true;
}

bool BitString::SetLow(long value)
{
    low = value;
    return true;
}

bool BitString::Init(long h, long l)
{
    high = h;
    low = l;
    return true;
}

void BitString::Read()
{
    long h, l;
    cout << "Enter high part: ";
    cin >> h;
    cout << "Enter low part: ";
    cin >> l;

    if (!Init(h, l))
    {
        cout << "Error" << endl;
        exit(1);
    }
}

void BitString::Display() const
{
    cout << toString() << endl;
}

string BitString::toString() const
{
    unsigned long h = (unsigned long)high;
    unsigned long l = (unsigned long)low;

    string result = "";

    for (int i = 31; i >= 0; i--)
        result += ((h >> i) & 1) ? '1' : '0';

    for (int i = 31; i >= 0; i--)
        result += ((l >> i) & 1) ? '1' : '0';

    return result;
}

BitString BitString::Xor(const BitString& other) const
{
    BitString result;
    result.high = high ^ other.high;
    result.low = low ^ other.low;
    return result;
}

BitString BitString::shiftLeft(int n) const
{
    BitString result;

    unsigned long long value =
        ((unsigned long long)(unsigned long)high << 32) |
        (unsigned long long)(unsigned long)low;

    value <<= n;

    result.high = (long)(value >> 32);
    result.low = (long)(value & 0xFFFFFFFF);

    return result;
}

BitString BitString::shiftRight(int n) const
{
    BitString result;

    unsigned long long value =
        ((unsigned long long)(unsigned long)high << 32) |
        (unsigned long long)(unsigned long)low;

    value >>= n;

    result.high = (long)(value >> 32);
    result.low = (long)(value & 0xFFFFFFFF);

    return result;
}