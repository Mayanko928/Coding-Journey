#include <iostream>
#include <queue>
using namespace std;

class Stack{
    private:
        queue<int> q;
    public:
        void Push(int x){
            int s=q.size();
            q.push(x);
            for(int i=0; i<s; i++){
                q.push(q.front());
                q.pop();
            }
        }
        void Pop(){
             q.pop();
        }
        int Top(){
            return q.front();
        }
        int Size(){
            return q.size();
        }
};

int main() {
    Stack s;
    s.Push(1);
    s.Push(2);
    cout<<s.Top()<<endl;
    return 0;
}