#include <iostream>
using namespace std;

template <class T>
void swapp(T &a, T &b)
{
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}

int main()
{
    int x = 4, y = 3;
    cout << "Initial Value of a and b are : " << x << "  " << y << endl;
    swapp(x, y);            // There is no need of <>. But you can call it explicitly without any ERROR.
    cout << "FInal Value of a and b are : " << x << "  " << y << endl;
    return 0;
}