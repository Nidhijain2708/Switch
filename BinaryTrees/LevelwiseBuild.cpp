#include<iostream>
#include<queue>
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

node* levelwiseBuild(){
    int data;
    cin>>data;

    if(data==-1){
        return NULL;
    }

    node* root=new node(data);
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        node* f=q.front();
        q.pop();
        cout<<"Enter children of: "<<f->data<<endl;
        int l,r;
        cin>>l>>r;
        if(l!=-1){
            f->left=new node(l);
            q.push(f->left);
        }
        if(r!=-1){
            f->right=new node(r);
            q.push(f->right);
        }
    }
    return root;
}

int main(){
    node* root=levelwiseBuild();

    return 0;
}