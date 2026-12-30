#include <iostream>
using namespace std;
class test
{
    int a;
    int b;

public:
    // test(int i, int j) : a(i), b(j)
    // test(int i, int j) : a(i), b(i + j)
    // test(int i, int j) : a(i), b(a+j)    
    // test(int i, int j) : b(a+i), a(i)    
    // test(int i, int j) : b(i), a(j+b)                           //value of a will be garbage value since a is initialized first
    test(int i, int j) : a(i)    
    {
        b=j;
        cout << "The value of a is: " << a << endl;
        cout << "The value of b is: " << b << endl;
    }
};
int main()
{
    test t(2, 4);
    return 0;
}