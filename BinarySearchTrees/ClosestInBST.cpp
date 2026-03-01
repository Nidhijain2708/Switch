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

int closestInBST(node* root,int target){
    int closest;
    int diff=INT_MAX;

    node* temp=root;
    while(temp!=NULL){
        int current_diff=abs(temp->data-target);
        if(current_diff==0){
            return temp->data;
        }

        if(current_diff<diff){
            diff=current_diff;
            closest=temp->data;
        }

        if(temp->data>target){
            temp=temp->left;
        }
        else{
            temp=temp->right;
        }
    }
    return closest;
}

int main(){
    node* root=NULL;
    createBST(root);

    preorder(root);
    cout<<endl;

    cout<<closestInBST(root,16)<<endl;

    return 0;
}