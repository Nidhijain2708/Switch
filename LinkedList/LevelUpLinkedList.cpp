#include<iostream>
using namespace std;

class node{
public:
    int data;
    node* next;

    node(int d){
        data=d;
        next=NULL;
    }
};

void insertAtFront(node* &head,int data){
    node* n=new node(data);
    if(head==NULL){
        head=n;
    }
    else{
        n->next=head;
        head=n;
    }
}

node* kReverse(node* head,int k){
    // base case
    if(head==NULL){
        return NULL;
    }

    // recursive case
    int i=0;
    node* prev=NULL;
    node* current=head;
    node* temp;
    while(current!=NULL and i<k){
        temp=current->next;
        current->next=prev;

        prev=current;
        current=temp;

        i++;
    }

    if(temp!=NULL){
        head->next=kReverse(temp,k);
    }

    return prev;
}

void kthLast(node* head,int k){
    node* slow=head;
    node* fast=head;
    while(k){
        fast=fast->next;
        k--;
    }

    while(fast!=NULL){
        slow=slow->next;
        fast=fast->next;
    }

    cout<<slow->data<<endl;
}

void printLL(node* head){
    while(head!=NULL){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL\n";
}

int main(){
    node* head=NULL;

    insertAtFront(head,8);
    insertAtFront(head,7);
    insertAtFront(head,6);
    insertAtFront(head,5);
    insertAtFront(head,4);
    insertAtFront(head,3);
    insertAtFront(head,2);
    insertAtFront(head,1);

    printLL(head);

    kthLast(head,3);

    head=kReverse(head,3);

    printLL(head);

    kthLast(head,3);
    
    return 0;
}