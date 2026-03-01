#include<iostream>
#include<vector>
using namespace std;

struct SegmentTree{
    int n;
    vector<int> st;
    vector<int> lazy;

    void init(int _n){
        this->n=_n;
        st.resize(4*n,0);
        lazy.resize(4*n,0);
    }

    void build(int start,int ending,int node,vector<int> &v){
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
        build(0,n-1,0,v);
    }

    int query(int start,int ending,int node,int l,int r){
        // no overlap
        if(r<start || l>ending){
            return 0;
        }

        // lazy propagation
        if(lazy[node]!=0){
            st[node]+=(ending-start+1)*(lazy[node]);
            if(start!=ending){
                lazy[2*node+1]+=lazy[node];
                lazy[2*node+2]+=lazy[node];
            }
            lazy[node]=0;
        }

        // complete overlap
        if(start>=l and ending<=r){
            return st[node];
        }

        // partial overlap
        int mid=(start+ending)/2;
        int q1=query(start,mid,2*node+1,l,r);
        int q2=query(mid+1,ending,2*node+2,l,r);
        st[node]=st[2*node+1]+st[2*node+2];
        return q1+q2;
    }

    int query(int l,int r){
        return query(0,n-1,0,l,r);
    }

    void update(int start,int ending,int node,int l,int r,int value){
        if(r<start || l>ending){
            return;
        }

        // lazy propagation
        if(lazy[node]!=0){
            st[node]+=(ending-start+1)*(lazy[node]);
            if(start!=ending){
                lazy[2*node+1]+=lazy[node];
                lazy[2*node+2]+=lazy[node];
            }
            lazy[node]=0;
        }

        if(start>=l and ending<=r){
            st[node]+=(ending-start+1)*(value);
            if(start!=ending){
                lazy[2*node+1]+=value;
                lazy[2*node+2]+=value;
            }
            return;
        }

        int mid=(start+ending)/2;
        update(start,mid,2*node+1,l,r,value);
        update(mid+1,ending,2*node+2,l,r,value);
        st[node]=st[2*node+1]+st[2*node+2];
        return;
    }

    void update(int l,int r,int val){
        update(0,n-1,0,l,r,val);
    }
};

int main(){
    vector<int> v={1,2,3,4,5,6,7,8};
    SegmentTree st;

    st.init(v.size());
    st.build(v);

    cout<<st.query(0,4)<<endl;
    cout<<st.query(3,6)<<endl;
    st.update(1,3,5);
    cout<<st.query(0,4)<<endl;
    cout<<st.query(3,6)<<endl;

    return 0;
}