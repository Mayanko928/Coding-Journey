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

//
ListNode* Add2num(ListNode *head1, ListNode *head2){
    ListNode *l1=head1;
    ListNode *l2=head2;
    int carry=0;
    ListNode* dummyNode= new ListNode(-1);
    ListNode *trav=dummyNode;
    while(l1 || l2){
        int sum=carry;
        if(l1){
            sum+=l1->data;
            l1=l1->next;
        }
        if(l2){
            sum+=l2->data;
            l2=l2->next;
        }
        carry=sum/10;
        trav->next=new ListNode(sum%10);
        trav=trav->next;
    }
    if(carry){
        trav->next=new ListNode(carry);
        trav=trav->next;
    }
    return dummyNode->next;
}

ListNode* ArrToLL(int arr[],int n){
    ListNode *head=new ListNode(arr[0]);
    ListNode* temp=head;
    for(int i=1; i<n; i++){
        temp->next=new ListNode(arr[i]);
        temp=temp->next;
    }
    return head;
}

void printLL(ListNode* head){
    ListNode* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }

    cout<<endl;
}

int main() {
    int arr1[]={3,7,2,8,3};
    int arr2[]={5,2,4,9,1,6,8};
    ListNode *head1=ArrToLL(arr1,5);
    ListNode *head2=ArrToLL(arr2,7);
    ListNode *head=Add2num(head1, head2);
    cout<<"List1 : ";
    printLL(head1);
    cout<<"List2 : ";
    printLL(head2);
    cout<<"Final List : ";
    printLL(head);
    return 0;
}