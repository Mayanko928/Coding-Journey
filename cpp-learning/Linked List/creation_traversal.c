#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void traversal(struct node *temp)
{
    while (temp != NULL)
    {
        printf("Element : %d\n", temp->data);
        temp = temp->next;
    }
}

struct node *create(int n) {
    struct node *head;
    head= (struct node *)malloc(sizeof(struct node));

    struct node *temp;
    temp= (struct node *)malloc(sizeof(struct node));

    printf("Enter the Linked List data : \n");
    int val;
    for (int i=1;i<=n;i++)  {
        scanf("%d",&val);
        if (head==NULL) {
            head->data=val;
            head->next=NULL;
            temp=head->next;
        }
        temp= (struct node *)malloc(sizeof(struct node));
        temp->data=val;
        temp->next=NULL;
    }
    return head;
}

int main()
{
    // struct Node *first;
    // struct Node *second;
    // struct Node *third;

    // first = (struct Node *)malloc(sizeof(struct Node));
    // second = (struct Node *)malloc(sizeof(struct Node));
    // third = (struct Node *)malloc(sizeof(struct Node));

    // first->data = 7;
    // first->next = second;

    // second->data = 48;
    // second->next = third;

    // third->data = 23;
    // third->next = NULL;

    // traversal(first);

    return 0;
}