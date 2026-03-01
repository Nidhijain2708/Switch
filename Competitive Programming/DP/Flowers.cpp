#include<iostream>
#include<vector>
using namespace std;

const int N=2*1e5;
int h[N],a[N];

struct segmenttree{
    int n;
    vector<int> st;

    void init(int _n){
        this->n=_n;
        st.resize(4*n,0);
    }

    void build(vector<int> v,int start,int ending,int node){
        if(start==ending){
            st[node]=v[start];
            return;
        }

        int mid=(start+ending)/2;
        build(v,start,mid,2*node+1);
        build(v,mid+1,ending,2*node+2);
        st[node]=max(st[2*node+1],st[2*node+2]);
    }

    int query(int start,int ending,int node,int l,int r){
        if(l<=start and r>=ending){
            return st[node];
        }
        else if(l>ending || r<start){
            return 0;
        }
        int mid=(start+ending)/2;
        int q1=query(start,mid,2*node+1,l,r);
        int q2=query(mid+1,ending,2*node+2,l,r);
        return max(q1,q2);
    }

    void update(int start,int ending,int node,int indx,int value){
        if(start==ending){
            st[node]=value;
            return;
        }

        int mid=(start+ending)/2;
        if(indx<=mid){
            update(start,mid,2*node+1,indx,value);
        }
        else{
            update(mid+1,ending,2*node+2,indx,value);
        }
        st[node]=max(st[2*node+1],st[2*node+2]);
    }

    void build(vector<int> v){
        build(v,0,n-1,0);
    }

    int query(int l,int r){
        return query(0,n-1,0,l,r);
    }

    void update(int indx,int value){
        update(0,n-1,0,indx,value);
    }
};

int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>h[i];
    }

    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    
    return 0;
}