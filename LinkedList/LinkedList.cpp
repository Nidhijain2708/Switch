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

int LengthLL(node* head){
    int cnt=0;
    while(head){
        cnt++;
        head=head->next;
    }
    return cnt;
}

void printLL(node* head){
    while(head){
        cout<<head->data<<"->";
        head=head->next;
    }
    cout<<"NULL"<<endl;
}

void InsertAtFront(node* &head,node* &tail,int data){
    if(head==NULL){
        node* n=new node(data);
        head=tail=n;
    }
    else{
        node* n=new node(data);
        n->next=head;
        head=n;
    }
}

void InsertAtEnd(node* &head,node* &tail,int data){
    if(head==NULL){
        node* n=new node(data);
        head=tail=n;
    }
    else{
        node* n=new node(data);
        tail->next=n;
        tail=n;
    }
}

void InsertAtMid(node* &head,node* &tail,int data,int pos){
    if(pos==0){
        InsertAtFront(head,tail,data);
    }
    else if(pos>=LengthLL(head)){
        InsertAtEnd(head,tail,data);
    }
    else{
        node* temp=head;
        for(int i=1;i<=pos;i++){
            temp=temp->next;
        }
        node* n=new node(data);
        n->next=temp->next;
        temp->next=n;
    }
}

void deleteAtFront(node* &head,node* &tail){
    if(head==NULL){
        return;
    }
    else if(head->next==NULL){
        delete head;
        head=tail=NULL;
    }
    else{
        node* temp=head;
        head=head->next;
        delete temp;
    }
}

void deleteAtEnd(node* &head,node* &tail){
    if(head==NULL){
        return;
    }
    else if(head->next==NULL){
        delete head;
        head=tail=NULL;
    }
    else{
        node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        delete tail;
        temp->next=NULL;
        tail=temp;
    }
}

int main(){
    node* head=NULL;
    node* tail=NULL;
    InsertAtFront(head,tail,1);
    
    return 0;
}