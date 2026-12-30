#include <iostream>
#include <stack>
using namespace std;

//APPROACH 1:
/*class Queue{
    private:
        stack<int> s1, s2;
    public:
        void Push(int x){
            while(s1.size()){
                s2.push(s1.top());
            }
            s1.push(x);
            while(s2.size()){
                s1.push(s2.top());
            }
        }

        void Pop(){
            s1.pop();
        }

        int Top(){
            return s1.top();
        }

        int Size(){
            return s1.size();
        }
};
*/

//APPROACH 2
class Queue{
    private:
        stack<int> s1, s2;
    public:
        void Push(int x){
            s1.push(x);
        }

        void Pop(){
            if(!(s2.size())){
                s1.pop();
            }else{
                while(s1.size()){
                    s2.push(s1.top());
                }
                s2.pop();
            }
        }

        int Top(){
            if(s2.empty()){
                while(!s1.empty()){
                    s2.push(s1.top());
                    s1.pop();
                }
            }
            return s2.top();
        }

        int Size(){
            return s1.size();
        }
};

int main() {
    Queue q;
    q.Push(1);
    q.Push(2);
    q.Push(3);
    q.Pop();
    cout<<"Top : "<<q.Top()<<endl;
    cout<<"Size : "<<q.Size()<<endl;
    return 0;
}