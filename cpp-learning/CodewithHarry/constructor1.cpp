#include <iostream>
using namespace std;
class content {
    int a, b;
    public:
        content(void);      
        //It should be of same name as of class
        //It is automatically invoked
        //Must be declared in public section
        //Can't return any values(must be of void type)
        //Can't refer to their addres
        void print() {
            cout<<"The value is : "<<a<<" + "<<b<<"i"<<endl;
        }
};
content :: content(void) {      //  It is default constructor
    a = 20;
    b = 30;
}
int main() {
    content c1, c2, c3;
    c1.print();
    c2.print();
    c3.print();
    return 0;
}