#include<iostream>
using namespace std;

const int N=400;
long long a[N],pref[N],memo[N][N];

long long sum(int l,int r){
    return pref[r]-(l-1>=0?pref[l-1]:0);
}

long long dp(int l,int r){
    if(l==r) return 0;
    
    long long& ans=memo[l][r];
    if(ans!=0){
        return ans;
    }

    ans=1e18;
    for(int i=l;i<r;i++){
        ans=min(ans,dp(l,i)+dp(i+1,r)+sum(l,r));
    }
    return ans;
}

int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>a[i];
        pref[i]=a[i];
        if(i) pref[i]+=pref[i-1];
    }

    cout<<dp(0,n-1)<<endl;
    
    return 0;
}