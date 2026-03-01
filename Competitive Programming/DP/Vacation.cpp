#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<vector<int>> happiness(n,vector<int> (3,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++){
            cin>>happiness[i][j];
        }
    }

    vector<vector<int>> dp(n,vector<int> (3,0));

    for(int j=0;j<3;j++){
        dp[0][j]=happiness[0][j];
    }

    for(int i=1;i<n;i++){
        for(int j=0;j<3;j++){
            int maxDpHappiness=INT_MIN;
            for(int k=0;k<3;k++){
                if(k==j){
                    continue;
                }
                maxDpHappiness=max(maxDpHappiness,dp[i-1][k]);
            }
            dp[i][j]=happiness[i][j]+maxDpHappiness;
        }
    }

    // for(int i=0;i<n;i++){
    //     for(int j=0;j<3;j++){
    //         cout<<dp[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // cout<<endl;

    int ans=INT_MIN;
    for(int j=0;j<3;j++){
        ans=max(ans,dp[n-1][j]);
    }

    cout<<ans<<endl;
    
    return 0;
}