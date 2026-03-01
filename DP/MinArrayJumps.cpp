#include<iostream>
#include<climits>
using namespace std;

int minArrayJumps(int* arr,int n,int i){
    // base case
    if(i>=n-1){
        return 0;
    }
    
    // recursive case
    int ans=INT_MAX;
    for(int j=1;j<=arr[i];j++){
        int current_ans=1+minArrayJumps(arr,n,i+j);
        ans=min(ans,current_ans);
    }
    return ans;
}

int topDown(int* arr,int n,int i,int* dp){
    // base case
    if(i>n-1){
        return 0;
    }
    if(i==n-1){
        return dp[i]=0;
    }
    
    // recursive case
    if(dp[i]!=-1){
        return dp[i];
    }
    int ans=INT_MAX;
    for(int j=1;j<=arr[i];j++){
        int current_ans=1+topDown(arr,n,i+j,dp);
        ans=min(ans,current_ans);
    }
    return dp[i]=ans;
}

int bottomUp(int* arr,int n){
    int dp[n];
    for(int j=0;j<n;j++){
        dp[j]=INT_MAX;
    }
    dp[n-1]=0;
    for(int i=n-2;i>=0;i--){
        int ans=INT_MAX;
        for(int j=1;j<=arr[i];j++){
            if(i+j<n and dp[i+j]!=INT_MAX){
                ans=min(ans,1+dp[i+j]);
            }
        }
        dp[i]=ans;
    }
    return dp[0];
}

int main(){
    int arr[]={3,4,2,1,2,3,7,1,1,1,2,5};
    int n=sizeof(arr)/sizeof(int);

    cout<<minArrayJumps(arr,n,0)<<endl;

    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=-1;
    }
    cout<<topDown(arr,n,0,dp)<<endl;

    cout<<bottomUp(arr,n)<<endl;
    
    return 0;
}