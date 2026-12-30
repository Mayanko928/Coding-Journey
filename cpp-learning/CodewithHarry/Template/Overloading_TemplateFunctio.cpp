#include <iostream>
using namespace std;

template <class T>
class mayank{
    public:
        T data;
        mayank(T a){
            data=a;
        }
        void display();
};

template <class T>
void mayank<T>:: display(){
    cout<<data<<endl;
}

void func(int a){
    cout<<"The value is : "<<a<<endl;
}

template <class T>
void func(T a){
    cout<<"The value is : "<<a<<endl;
}

int main() {
    mayank<float> m(4.678);
    m.display();
    func(2383);         //Exact match has highest priority.

    func<string>("character");
    
    return 0;
}