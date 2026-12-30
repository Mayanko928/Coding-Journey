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

class Stack{
    private:
        ListNode* start=NULL;
        ListNode* end=NULL;
        int Size=0;
    public:
        void push(int x){
            if(start==NULL){
                start=new ListNode(x);
                end=start;
            }else{
                ListNode* temp=new ListNode(x);
                end->next=temp;
                end=temp;
            }
            Size++;
        }
        void pop(){
            if (start==NULL){
                cout<<"Stack Underflow";
                exit(1);
            }else{
                ListNode* temp=start;
                start=start->next;
                delete temp;
                Size--;
            }
        }
        int top(){
            if(start==NULL){
                return -1;
            }else{
                return start->data;
            }
        }
        int size(){
            return Size;
        }
};

int main() {
    
    return 0;
}