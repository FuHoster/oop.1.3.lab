#include "BitString.h"

int main()
{
    BitString a;
    BitString b;

    cout << "First BitString" << endl;
    a.Read();

    cout << "Second BitString" << endl;
    b.Read();

    cout << "A: ";
    a.Display();

    cout << "B: ";
    b.Display();

    BitString c = a.Xor(b);
    cout << "XOR: ";
    c.Display();

    BitString d = a.shiftLeft(3);
    cout << "Shift left 3: ";
    d.Display();

    BitString e = a.shiftRight(2);
    cout << "Shift right 2: ";
    e.Display();

    BitString arr[2];
    arr[0] = a;
    arr[1] = b;

    cout << "Array of BitStrings:" << endl;

    for (int i = 0; i < 2; i++)
        arr[i].Display();

    return 0;
}