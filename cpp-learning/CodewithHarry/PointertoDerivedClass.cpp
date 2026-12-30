#include <iostream>
using namespace std;

class base
{
public:
    int var_base;
    void display()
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
    pointer_to_base->var_base = 22; // The member access depends on the type of pointer not the Object it stores
    // pointer_to_base->var_derived = 22;     //This will throw an ERROR
    pointer_to_base->display();

    derived *pointer_to_derived;
    pointer_to_derived = &d;
    pointer_to_derived->var_derived = 34;
    pointer_to_derived->display();
    // pointer_to_derived=&b;           //This will throw an ERROR

    return 0;
}