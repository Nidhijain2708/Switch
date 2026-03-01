#include<iostream>
#include<vector>
using namespace std;

struct FenwickTree{
    int n;
    vector<int> ft;

    void init(int _n){
        this->n=_n+1;
        ft.resize(n,0);
    }

    void add(int index,int value){
        int indx=index+1;
        while(indx<n){
            ft[indx]+=value;
            indx+=(indx&(-indx));
        }
    }

    int sum(int indx){
        indx++;
        int ans=0;
        while(indx){
            ans+=ft[indx];
            indx-=(indx&(-indx));
        }
        return ans;
    }

    int sum(int l,int r){
        return sum(r)-sum(l-1);
    }
};

int main(){
    vector<int> v={1,2,3,4,5,6,7,8};
    FenwickTree ft;

    ft.init(v.size());

    for(int i=0;i<v.size();i++){
        ft.add(i,v[i]);
    }

    cout<<ft.sum(4,7)<<endl;

    return 0;
}