#include <iostream>
using namespace std;

class Queue{
    private:
        int size=10;
        int arr[10];
        int currSize=0;
        int start=-1;
        int end=-1;
    public:
        void push(int x){
            if(currSize==size){
                cout<<"Queue Overflow"<<endl;
                exit(1);
            }
            if(currSize==0){
                start=end=0;
            }else{
                end=(end+1)%size;
            }
            arr[end]=x;
            currSize++;
        }
        void pop(){
            if(currSize==0){
                cout<<"Queue Underflow";
                exit(1);
            }
            if(currSize==1){
                start=end=-1;
            }else{
                start=(start+1)%size;
            }
            currSize--;
        }
        int top(){
            if(end==-1) return -1;
            return arr[end];
        }
        int Size(){
            return currSize;
        }
};
int main() {
    
    return 0;
}