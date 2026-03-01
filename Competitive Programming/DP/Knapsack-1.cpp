#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
    int n,w;
    cin>>n>>w;

    vector<vector<long long>> weightsValues(n,vector<long long> (2,0));

    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            cin>>weightsValues[i][j];
        }
    }

    vector<vector<long long>> dp(n+1,vector<long long> (w+1,0));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=w;j++){
            long long op1=INT_MIN;
            if(j-weightsValues[i-1][0]>=0){
                op1=weightsValues[i-1][1]+dp[i-1][j-weightsValues[i-1][0]];
            }
            long long op2=dp[i-1][j];
            dp[i][j]=max(op1,op2);
        }
    }

    cout<<dp[n][w]<<endl;
    
    return 0;
}