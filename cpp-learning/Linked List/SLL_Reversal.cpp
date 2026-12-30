#include <iostream>
#include <array>
#include <algorithm>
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

Node* LLreversal(Node* head){
    Node* prev=nullptr;
    while(head!=nullptr){
        Node* ptr=head->next;
        head->next=prev;
        prev=head;
        head=ptr;
    }
    return prev;
}

void printLL(Node* head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    int arr[]={3,7,23,89,34};
    Node *head=ArrToLL(arr,5);
    cout<<"Linked List Before Reversal : ";
    printLL(head);
    head=LLreversal(head);
    cout<<"Linked List After Reversal : ";
    printLL(head);
    return 0;
}