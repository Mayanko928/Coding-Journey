#include <iostream>
using namespace std;

class stack{
    private:
        int size=10;
        int top=-1;
        int arr[10];
    public:
        void push(int x){
            if(top==size){
                cout<<"Stack Overflow"<<endl;
                exit(1);
            }
            top++;
            arr[top]=x;
        }
        void pop(){
            if(top==-1) cout<<"Stack Underflow";
                exit(1);
            top--;
        }
        int Top(){
            if(top==-1) return -1;
            return arr[top];
        }
        int Size(){
            return top+1;
        }
};
int main() {
    
    return 0;
}