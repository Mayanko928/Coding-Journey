#include <bits/stdc++.h>
using namespace std;
class b1{
    public:
        void greet(){
            cout<<"Hello ! How are you ?"<<endl;
        }
};
class b2{
    public:
        void greet(){
            cout<<"Hello ! Where are you?"<<endl;
        }
};
class derived : public b1, public b2{
    public:
        void greet(){
            //cout<<"MAYANK GOSWAMI"<<endl;                            //This will give priority to itself and print 'MAYANK GOSWAMI'
            b1 :: greet();                                                                        //This will print 'Hello ! How are you ?'
        }
};
int main() {
    derived D;
    D.greet();
    return 0;
}