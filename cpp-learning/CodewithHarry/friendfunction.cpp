#include <iostream>
using namespace std;
class complex {
    private:
        int a, b;
        friend complex sum(complex z1, complex z2);     //complex sum is not a part of complexx class it can just access the data of class//
    public:
        void set(int x1, int x2) {
            a = x1;
            b = x2;
        }
        void display(){
            cout<<"The complex no. is : "<<a<<" + "<<b<<"i"<<endl;
        }
};
complex sum(complex z1, complex z2) {                   //      Friend function can access the private members of the class
    complex z;
    z.set(z1.a + z2.a, z1.b + z2.b);
    return z;
}
int main() {
    complex c1, c2, c3;
    c1.set(2,5);
    c2.set(4,8);
    c1.display();
    c2.display();
    c3 = sum(c1,c2);                //doesn't requires object name
    c3.display();
    return 0;
}