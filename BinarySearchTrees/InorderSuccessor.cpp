#include<iostream>
#include<cmath>
#include<climits>
using namespace std;

class node{
public:
    int data;
    node* left;
    node* right;

    node(int d){
        data=d;
        left=right=NULL;
    }
};

node* insertInBST(node* &root,int d){
    if(root==NULL){
        return new node(d);
    }
    else if(root->data>=d){
        root->left=insertInBST(root->left,d);
    }
    else{
        root->right=insertInBST(root->right,d);
    }
    return root;
}

// 8 3 10 1 6 14 4 7 13 -1
void createBST(node* &root){
    int data;
    cin>>data;

    while(data!=-1){
        root=insertInBST(root,data);
        cin>>data;
    }
}

void preorder(node* root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

node* inorderSuccessor(node* root,node* target){
    if(target->right!=NULL){
        target=target->right;
        while(target->left!=NULL){
            target=target->left;
        }
        return target;
    }

    node* temp=root;
    node* succ=NULL;
    while(temp!=NULL){
        if(temp->data>target->data){
            succ=temp;
            temp=temp->left;
        }
        else if(temp->data<target->data){
            temp=temp->right;
        }
        else{
            break;
        }
    }
    return succ;
}

int main(){
    node* root=NULL;
    createBST(root);

    preorder(root);
    cout<<endl;

    cout<<inorderSuccessor(root,root->left->right->right)->data<<endl;
    cout<<inorderSuccessor(root,root->right)->data<<endl;
    
    return 0;
}