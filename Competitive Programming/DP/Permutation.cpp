#include<iostream>
#include<cstring>
using namespace std;

int n,mod=1e9+7;
string str;

int main(){
    cin>>n>>str;
    
    // dp[i][s];
    // i -> n to 1
    // s -> 0 to n-1
    int dp[n+1][n+1];

    memset(dp,0,sizeof(dp));
    dp[n][0]=1;

    for(int i=n-1;i>0;i--){
        // next row ka preSum
        for(int j=1;j<=n;j++){
            dp[i+1][j]=(dp[i+1][j-1]+dp[i+1][j])%mod;
        }

        for(int s=0;s<=n;s++){
            int g=n-s-i;
            if(g<0) continue;

            if(str[i-1]=='<'){
                dp[i][s]=dp[i+1][s+g-1]-(s==0?0:dp[i+1][s-1]);
            }
            else{
                dp[i][s]=dp[i+1][s-1];
            }
            dp[i][s]%=mod;
        }
    }

    long long ans=0;
    for(int i=1;i<=n;i++){
        ans+=dp[1][i-1];
        ans%=mod;
    }

    ans+=mod;
    ans%=mod;

    cout<<ans;

    return 0;
}