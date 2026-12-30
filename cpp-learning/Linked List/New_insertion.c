#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void traversal(struct Node *temp)
{
    while (temp != NULL)
    {
        printf("Element : %d\n", temp->data);
        temp = temp->next;
    }
}

struct Node * insertatfirst(struct Node *head,int data) {
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->next = head;
    ptr->data = data;
    return ptr;
}

struct Node * insertatindex(struct Node *head,int data,int index) {
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node * p = head;

    int i = 0;
    while(i != index - 1) {
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p ->next;
    p->next = ptr;
    return head;
}

struct Node * insertatend(struct Node *head,int data) {
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node * p = head;

    while(p->next != NULL) {
        p = p->next;
    }
    ptr->data = data;
    p->next = ptr;
    ptr->next = NULL;
    return head;
}

struct Node * insertafternode(struct Node *head,struct Node *prenode,int data) {
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));

    ptr->data = data;
    ptr->next = prenode ->next;
    prenode->next = ptr;
    return head;
}

int main()
{
    struct Node *first;
    struct Node *second;
    struct Node *third;

    first = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    first->data = 7;
    first->next = second;

    second->data = 48;
    second->next = third;

    third->data = 23;
    third->next = NULL;

    traversal(first);

    // first = insertatfirst(first,56);
    // first = insertatindex(first,74,2);
    // first = insertatend(first,86);
    first = insertafternode(first,second,12);
    traversal(first);

    return 0;
}