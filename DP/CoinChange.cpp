#include<iostream>
#include<climits>
using namespace std;

int coinChange(int* deno,int n,int amt){
    // base case
    if(amt<=0){
        return 0;
    }

    // recursive case
    int ans=INT_MAX;
    for(int i=0;i<n;i++){
        int chotiAmt=amt-deno[i];
        if(chotiAmt>=0){
            int chotiAmtKeSikke=coinChange(deno,n,chotiAmt);
            if(chotiAmtKeSikke!=INT_MAX){
                ans=min(ans,chotiAmtKeSikke+1);
            }
        }
    }
    return ans;
}

int topDown(int* deno,int n,int amt,int* dp){
    // base case
    if(amt<0){
        return 0;
    }
    if(amt==0){
        return dp[amt]=0;
    }

    // recursive case
    if(dp[amt]!=-1){
        return dp[amt];
    }
    int ans=INT_MAX;
    for(int i=0;i<n;i++){
        int chotiAmt=amt-deno[i];
        if(chotiAmt>=0){
            int chotiAmtKeSikke=coinChange(deno,n,chotiAmt);
            if(chotiAmtKeSikke!=INT_MAX){
                ans=min(ans,chotiAmtKeSikke+1);
            }
        }
    }
    return dp[amt]=ans;
}

int bottomUp(int* deno,int n,int amt){
    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=INT_MAX;
    }
    dp[0]=0;
    for(int j=0;j<=amt;j++){
        for(int i=0;i<n;i++){
            int sikka=deno[i];
            int chotiAmt=j-sikka;
            if(chotiAmt>=0 and dp[chotiAmt]!=INT_MAX){
                dp[j]=min(dp[j],dp[chotiAmt]+1);
            }
        }
    }
    return dp[amt];
}

int main(){
    int deno[]={1,3,7,10};
    int n=sizeof(deno)/sizeof(int);
    int m=15;

    cout<<coinChange(deno,n,m)<<endl;

    int dp[1000];
    for(int i=0;i<100;i++){
        dp[i]=-1;
    }
    cout<<topDown(deno,n,m,dp)<<endl;

    cout<<bottomUp(deno,n,m)<<endl;

    return 0;
}