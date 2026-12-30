#include <iostream>
using namespace std;

template<class t1=int, class t2=float, class t3=string>
class Mayank{
    public:
        t1 data1;
        t2 data2;
        t3 data3;
        
        Mayank(t1 a, t2 b, t3 c){
            data1=a;
            data2=b;
            data3=c;
        }

        void display(){
            cout<<"The Value of a is : "<<data1<<endl;
            cout<<"The Value of b is : "<<data2<<endl;
            cout<<"The Value of c is : "<<data3<<endl;
        }
};

int main() {
    Mayank<> M(2,4.6,"Goswami");
    printf("Hello");
    M.display();  
    return 0;
}