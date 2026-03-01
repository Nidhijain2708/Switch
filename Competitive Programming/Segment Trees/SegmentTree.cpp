#include<iostream>
#include<vector>
using namespace std;

struct SegmentTree{
    vector<int> st;
    int n;

    void init(int _n){
        this->n=_n;
        st.resize(4*n,0);
    }

    void build(int start,int ending,int node,vector<int> &v){
        // base case,leaf node
        if(start==ending){
            st[node]=v[start];
            return;
        }

        int mid=(start+ending)/2;
        build(start,mid,2*node+1,v);
        build(mid+1,ending,2*node+2,v);
        st[node]=st[2*node+1]+st[2*node+2];
        return;
    }

    void build(vector<int> &v){
        build(0,v.size()-1,0,v);
    }

    int query(int start,int ending,int node,int l,int r){
        // case 1 - no overlap
        if(r<start || l>ending){
            return 0;
        }

        // case 2 - complete overlap
        if(start>=l and ending<=r){
            return st[node];
        }

        // case 3 - partial overlap
        int mid=(start+ending)/2;
        return query(start,mid,2*node+1,l,r)+query(mid+1,ending,2*node+2,l,r);
    }

    int query(int l,int r){
        return query(0,n-1,0,l,r);
    }

    void update(int start,int ending,int node,int index,int value){
        if(start==ending){
            st[node]=value;
            return;
        }

        int mid=(start+ending)/2;
        if(index<=mid){
            update(start,mid,2*node+1,index,value);
        }
        else{
            update(mid+1,ending,2*node+2,index,value);
        }
        st[node]=st[2*node+1]+st[2*node+2];
        return;
    }

    void update(int i,int x){
        update(0,n-1,0,i,x);
    }
};

int main(){
    vector<int> v{1,2,3,4,5,6,7,8};

    SegmentTree st;
    st.init(v.size());

    st.build(v);

    cout<<st.query(1,5)<<endl;

    st.update(4,10);

    cout<<st.query(1,5)<<endl;
    
    return 0;
}