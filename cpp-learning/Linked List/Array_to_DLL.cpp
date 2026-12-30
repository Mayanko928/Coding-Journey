#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node* prev;
    Node(int dt, Node* prv, Node* nxt): data(dt), next(nxt), prev(prv){}
    Node(int dt): data(dt){
        next=nullptr;
        prev=nullptr;
    }
    Node(){
        next=nullptr;
        prev=nullptr;
    }
};

Node* ArrToDLL(int arr[],int n){
    Node *head=new Node(arr[0]);
    Node* prev=head;
    for(int i=1; i<n; i++){
        Node* temp=new Node(arr[i], nullptr, prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}

void printLL(Node* head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main() {
    int arr[]={3,7,23,89,34};
    Node *head=ArrToDLL(arr,5);
    printLL(head);
    return 0;
}