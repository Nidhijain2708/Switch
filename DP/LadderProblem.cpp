#include<iostream>
using namespace std;

int ladderWays(int n,int k){
    // base case
    if(n<0){
        return 0;
    }
    if(n==0){
        return 1;
    }

    // recursive case
    int ans=0;
    for(int i=1;i<=k;i++){
        ans+=ladderWays(n-i,k);
    }
    return ans;
}

int topDown(int n,int k,int* dp){
    // base case
    if(n<0){
        return 0;
    }
    if(n==0){
        return dp[n]=1;
    }

    // recursive case
    if(dp[n]!=-1){
        return dp[n];
    }
    int ans=0;
    for(int i=1;i<=k;i++){
        ans+=ladderWays(n-i,k);
    }
    return dp[n]=ans;
}

int bottomUp(int n,int k){
    int dp[1000]={0};
    dp[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=k;j++){
            dp[i]+=(i-j)>=0?dp[i-j]:0;
        }
    }
    return dp[n];
}

int main(){
    int n,k;
    cin>>n>>k;

    cout<<ladderWays(n,k)<<endl;

    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=-1;
    }

    cout<<topDown(n,k,dp)<<endl;

    cout<<bottomUp(n,k)<<endl;
    
    return 0;
}