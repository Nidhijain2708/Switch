#include<iostream>
#include<vector>
#include<climits>
using namespace std;

long long minSmoke(vector<int> mixtures,int i,int j,vector<vector<int>> dp){
    if(i==j){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int res=INT_MAX;
    for(int k=i;k<j;k++){
        int ans=minSmoke(mixtures,i,k,dp)+minSmoke(mixtures,k+1,j,dp);
        ans+=(((i>0?mixtures[k]-mixtures[i-1]:mixtures[k])%100)*((mixtures[j]-mixtures[k])%100));
        res=min(res,ans);
    }
    return dp[i][j]=res;
}

int main(){
    vector<int> mixtures={40,60,20};
    int n=mixtures.size();
    // output: 2400

    for(int i=1;i<n;i++){
        mixtures[i]=mixtures[i]+mixtures[i-1]; // cumulative sum
    }

    vector<vector<int>> dp(n,vector<int> (n,-1));

    cout<<minSmoke(mixtures,0,n-1,dp)<<endl;
    
    return 0;
}