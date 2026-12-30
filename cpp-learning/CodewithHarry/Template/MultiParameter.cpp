#include <iostream>
using namespace std;

template<class t1, class t2>
class Find {
    public:
        t1 data1;
        t2 data2;     
        Find(t1 a, t2 b){
            data1=a;
            data2=b;
        }

        void display(){
            cout<<"Display : "<<endl;
            cout<<data1<<endl;
            cout<<data2<<endl;
        }
};

int main() {
    Find<int,string> calc(3,"mayank ");
    calc.display();
    return 0;
}