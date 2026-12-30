#include <iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node(int dt, Node* nxt): data(dt), next(nxt){}
    Node(int dt): data(dt){
        next=nullptr;
    }
    Node(){
        next=nullptr;
    }
};

Node* ArrToLL(int arr[],int n){
    Node *head=new Node(arr[0]);
    Node* temp=head;
    for(int i=1; i<n; i++){
        temp->next=new Node(arr[i]);
        temp=temp->next;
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
    Node *head=ArrToLL(arr,5);
    printLL(head);
    return 0;
}