#include <iostream>
using namespace std;

class complex;
class calculator {
    public:
        int add(int a, int b) {
            return a + b;
        }
        int realsum(complex a1, complex a2);
        int complexsum(complex b1, complex b2);
};

class complex {
    private:
        int a, b;
    //  declaring functions individually as friends:
    //friend int calculator :: realsum(complex c1, complex c2);
    //friend int calculator :: complexsum(complex c1, complex c2);
    //  declaring class as friends:
    friend class calculator;
    public:
        void set(int x1, int x2) {
            a = x1;
            b = x2;
        }
        void display(){
            cout<<"The complex no. is : "<<a<<" + "<<b<<"i"<<endl;
        }
};

int calculator :: realsum(complex c1, complex c2) {
    return (c1.a + c2.a);
}
int calculator :: complexsum(complex c1, complex c2) {
    return (c1.b + c2.b);
}

int main() {
    complex k1, k2;
    k1.set(2, 5);
    k2.set(1, 4);
    k1.display();
    k2.display();
    calculator calc;
    int res1 = calc.realsum(k1, k2);
    int res2 = calc.complexsum(k1, k2);
    cout<<"The sum of real part is : "<<res1<<endl;
    cout<<"The sum of complex part is : "<<res2<<endl;
    return 0;
}