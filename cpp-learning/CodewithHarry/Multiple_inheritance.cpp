#include <iostream>
using namespace std;
class B1{
    protected:
        int B1val;
    public:
        void setb1(int a){
            B1val=a;
        }
};
class B2{
    protected:
        int B2val;
    public:
        void setb2(int a){
            B2val=a;
        }
};
class derived : public B1 , public B2{
    protected:
        int B3val;
    public:
        void setb3(int a){
            B3val=a;
        }
        void show(){
            cout<<"The value of B1val is : "<<B1val<<endl;
            cout<<"The value of B2val is : "<<B2val<<endl; 
            cout<<"The value of B3val is : "<<B3val<<endl;
            cout<<"The sum of above value is : "<<B1val+B2val+B3val<<endl;
        }
};
int main() {
    derived mayank;
    mayank.setb1(12);
    mayank.setb2(15);
    mayank.setb3(18);
    mayank.show();
    return 0;
}