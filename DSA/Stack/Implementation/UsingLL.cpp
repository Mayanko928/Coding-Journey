#include <iostream>
using namespace std;

struct ListNode{
    int data;
    ListNode *next;
    ListNode(int dt, ListNode* nxt): data(dt), next(nxt){}
    ListNode(int dt): data(dt){
        next=nullptr;
    }
    ListNode(){
        next=nullptr;
    }
};

                                                            //Taking Head Node as Top !!!

class Stack{
    private:
        ListNode* top=NULL;
        int Size=0;
    public:
        void push(int x){
            if(top==NULL){
                top=new ListNode(x);
            }else{
                ListNode* temp=new ListNode(x);
                temp->next=top;
                top=temp;
            }
            Size++;
        }
        void pop(){
            if (top==NULL){
                cout<<"Stack Underflow";
            }else{
                ListNode* temp=top;
                top=top->next;
                delete temp;
                Size--;
            }
        }
        int top(){
            if(top==NULL){
                return -1;
            }else{
                return top->data;
            }
        }
        int size(){
            return Size;
        }
};

int main() {
    
    return 0;
}