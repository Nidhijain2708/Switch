#include<iostream>
#include<cstring>
using namespace std;

int main(){
    int n,k,mod=1e9+7;
    cin>>n>>k;

    int a[n+1];

    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    int dp[n+1][k+1];
    for(int i=0;i<=n;i++){
        for(int j=0;j<=k;j++){
            dp[i][j]=0;
        }
    }

    dp[0][0]=1;

    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<=k;j++){
    //         for(int kk=0;kk<=min(a[i],j);kk++){
    //             dp[i][j]+=dp[i-1][j-kk];
    //         }
    //     }
    // }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=k;j++){
            dp[i-1][j]+=dp[i-1][j-1];
            dp[i-1][j]=dp[i-1][j]%mod;
        }

        for(int j=0;j<=k;j++){
            dp[i][j]=dp[i-1][j];

            if(j-a[i]>0){
                dp[i][j]-=dp[i-1][j-a[i]-1];
            }

            dp[i][j]=((dp[i][j]%mod)+mod)%mod;
        }
    }

    cout<<dp[n][k]<<endl;
    
    return 0;
}