#include <iostream>
using namespace std;
class A{
    int a;
    public:
        // void setdata(int a){
        //     this->a=a;       // this is a keyword which is a pointer which points to the object which invokes the member function
        // }
        A & setdata(int a){
            this->a=a;
            return *this;               //This returns a reference to the same object it points to
        }
        void getdata(){
            cout<<"The value of a is : "<<a<<endl;
        }
};
int main() {
    A an;
    // an.setdata(3);
    // an.getdata();
    an.setdata(3).getdata();
    return 0;
}