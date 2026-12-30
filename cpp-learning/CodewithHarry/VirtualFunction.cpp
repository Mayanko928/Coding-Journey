#include <iostream>
using namespace std;

class base
{
public:
    int var_base;
    virtual void display()
    {
        cout << "The value of var_base is : " << var_base << endl;
    }
};
class derived : public base
{
public:
    int var_derived;
    void display()
    {
        cout << "The value of var_derived is : " << var_derived << endl;
        cout << "The value of var_base is : " << var_base << endl;
    }
};

int main()
{
    base b;
    derived d;
    
    base *pointer_to_base;
    pointer_to_base = &d;             // Pointer of Base class pointing to Derived class
                                                    // It binds to the Base class functions not Derived class functions i.e. k/a Late Binding.

    derived *pointer_to_derived;
    pointer_to_derived = &d;
    pointer_to_derived->var_derived = 34;
    pointer_to_derived->var_base = 23;
    pointer_to_derived->display();
    // pointer_to_derived=&b;           //This will throw an ERROR
    return 0;
}