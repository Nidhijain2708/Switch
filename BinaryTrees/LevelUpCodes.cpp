#include<iostream>
#include<queue>
#include<map>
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

node* levelWiseBuild(){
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
        cout<<"Enter the children of "<<f->data<<endl;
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

void printLevelWise(node* root){
    if(root==NULL){
        return;
    }

    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        node* f=q.front();
        q.pop();
        
        if(f==NULL){
            cout<<'\n';
            if(!q.empty()){
                q.push(NULL);
            }
            continue;
        }
        else{
            cout<<f->data<<" ";
            if(f->left){
                q.push(f->left);
            }
            if(f->right){
                q.push(f->right);
            }
        }
    }
}

int replaceWithSum(node* &root){
    // base case
    if(!root){
        return 0;
    }
    if(root->left==NULL and root->right==NULL){
        return root->data;
    }
    
    // recursive case
    int temp=root->data;
    int LS=replaceWithSum(root->left);
    int RS=replaceWithSum(root->right);
    root->data=LS+RS;
    return temp+LS+RS;
}

class Pair{
public:
    int inc;
    int exc;
};

Pair maxSubsetSum(node* root){
    Pair p;
    // base case
    if(root==NULL){
        p.inc=0;
        p.exc=0;
        return p;
    }

    // recursive case
    // inclusive root
    Pair Left=maxSubsetSum(root->left);
    Pair Right=maxSubsetSum(root->right);
    p.inc=root->data+Left.exc+Right.exc;

    // exclusive root
    p.exc=max(Left.inc,Left.exc)+max(Right.inc,Right.exc);
    return p;
}

void printNodesAtLevelK(node* root,int k){
    // base case
    if(root==NULL){
        return;
    }

    if(k==0){
        cout<<root->data<<" ";
        return;
    }

    // recursive case
    printNodesAtLevelK(root->left,k-1);
    printNodesAtLevelK(root->right,k-1);
}

int printNodesAtDistanceK(node* root,node* target,int k){
    if(root==NULL){
        return -1;
    }

    if(root==target){
        printNodesAtLevelK(root,k);
        return 0;
    }

    int DL=printNodesAtDistanceK(root->left,target,k);
    if(DL!=-1){
        if(DL+1==k){
            cout<<root->data<<" ";
            return 1+DL;
        }
        printNodesAtLevelK(root->right,k-DL-2);
        return 1+DL;
    }
    int DR=printNodesAtDistanceK(root->right,target,k);
    if(DR!=-1){
        if(DR+1==k){
            cout<<root->data<<" ";
            return 1+DR;
        }
        printNodesAtLevelK(root->left,k-DR-2);
        return 1+DR;
    }
    return -1;
}

void traverseTree(node* root,map<int,vector<int>> &mp,int d){
    if(root==NULL){
        return;
    }
    mp[d].push_back(root->data);
    traverseTree(root->left,mp,d-1);
    traverseTree(root->right,mp,d+1);
}

void verticalOrderPrint(node* root){
    map<int,vector<int>> mp;
    traverseTree(root,mp,0);

    for(auto p:mp){
        // cout<<p.first<<" -> ";
        for(auto v:p.second){
            cout<<v<<" ";
        }
        cout<<endl;
    }
}

void rightSideView(node* root,vector<int> &res,int level){
    if(root==NULL){
        return;
    }

    if(level==res.size()){
        res.push_back(root->data);
    }
    rightSideView(root->right,res,level+1);
    rightSideView(root->left,res,level+1);
}

int main(){
    // node* root=levelWiseBuild();
    // printLevelWise(root);

    // // replaceWithSum(root);

    // // printLevelWise(root);
    // Pair ans=maxSubsetSum(root);
    // cout<<max(ans.inc,ans.exc);

    // node* root = new node(1);
	// root->left = new node(2);
	// root->right = new node(3);
	// root->left->left = new node(4);
	// root->left->right = new node(5);
	// root->right->right = new node(6);
	// root->left->right->left = new node(7);
	// root->left->right->right = new node(8);
	// root->left->right->right->left = new node(9);
	// root->left->right->right->right = new node(10);

    // // printNodesAtLevelK(root,2);
	
	// //Target Node 5
	// node* target = root->left->right;
	

	// int k = 2;	
	// printNodesAtDistanceK(root,target,k);
	// cout<<endl;

    node* root = new node(1);
	root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    // root->right->left = new node(6);
    root->right->right = new node(7);
    // root->right->left->right = new node(8);
    // root->right->right->right = new node(9);
    root->left->right->left = new node(6);

    // verticalOrderPrint(root);

    vector<int> res;
    rightSideView(root,res,0);

    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}