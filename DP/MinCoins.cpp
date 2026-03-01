#include<iostream>
#include<climits>
using namespace std;

int bottomUp(int* deno,int n,int amt){
    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=INT_MAX;
    }

    dp[0]=0;
    for(int j=1;j<=amt;j++){
        for(int i=0;i<n;i++){
            int sikka=deno[i];
            int chotiAmt=j-sikka;
            if(chotiAmt>=0){
                int chotiAmtKeSikke=dp[chotiAmt];
                if(chotiAmtKeSikke!=INT_MAX){
                    dp[j]=min(dp[j],chotiAmtKeSikke+1);
                }
            }
        }
    }
    return dp[amt];
}

int minCoins(int* deno,int n,int amt){
    // base case
    if(amt==0){
        return 0;
    }

    // recursive case
    int ans=INT_MAX;
    for(int i=0;i<n;i++){
        int sikka=deno[i];
        int chotiAmt=amt-sikka;
        if(chotiAmt>=0){
            int chotiAmtKeSikke=minCoins(deno,n,chotiAmt);
            if(chotiAmtKeSikke!=INT_MAX){
                ans=min(ans,chotiAmtKeSikke+1);
            }
        }
    }
    return ans;
}

int main(){
    int deno[]={1,7,10};
    int n=sizeof(deno)/sizeof(int);
    int amt=15;

    cout<<minCoins(deno,n,amt)<<endl;
    cout<<bottomUp(deno,n,amt)<<endl;

    return 0;
}