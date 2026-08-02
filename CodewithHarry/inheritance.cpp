#include <iostream>
using namespace std;
//Base Class
class employee {
    private:
        int id;
        int sal;
    public:
        string name;
}

// Derived Class

// class {{Derived Class}} : {visibility} Base Class
// visibility = private  =>  public member of base class becomes private member of derived class
// visibility = public  =>  public member of base class becomes public member of derived class

//Private member of Base Class can't be inherit in any way

class programmer : employee {                   // visibility = private by default
    public:
        int code;
}
int main() {
    
    return 0;
}