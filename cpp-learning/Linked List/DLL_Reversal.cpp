#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

struct Node{
    int data;
    Node *prev;
    Node* next;
    Node(int dt, Node* pr, Node* nxt): data(dt), prev(pr), next(nxt){}
    Node(int dt): data(dt){
        prev=nullptr;
        next=nullptr;
    }
    Node(){
        prev=nullptr;
        next=nullptr;
    }
};

Node* ArrToDLL(int arr[],int n){
    if(n<=0) return nullptr;
    Node *head=new Node(arr[0]);
    Node* temp=head;
    Node* prev=head;
    for(int i=1; i<n; i++){
        temp->next=new Node(arr[i]);
        temp=temp->next;
        temp->prev=prev;
        prev=temp;
    }
    return head;
}

Node* DLLreversal(Node* head){
    if(!head || !(head->next)) return head;
    // Node* prev=nullptr;
    Node* ptr;
    while(head!=nullptr){
        ptr=head->prev;
        head->prev=head->next;
        head->next=ptr;
        head=head->prev;
    }
    return ptr->prev;
}

void printDLL(Node* head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    int arr[]={3,7,23,89,34};
    Node *head=ArrToDLL(arr,5);
    cout<<"Linked List Before Reversal : ";
    printDLL(head);
    head=DLLreversal(head);
    cout<<"Linked List After Reversal : ";
    printDLL(head);
    return 0;
}