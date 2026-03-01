#include<iostream>
#include<vector>
using namespace std;

int subsequenceCount(string s1,string s2,int i,int j){
    if((i==-1 and j==-1) || j==-1){
        return 1;
    }

    if(i==-1){
        return 0;
    }

    if(s1[i]!=s2[j]){
        return subsequenceCount(s1,s2,i-1,j);
    }
    else{
        return subsequenceCount(s1,s2,i-1,j-1)+subsequenceCount(s1,s2,i-1,j);
    }
}

int topDown(string s1,string s2,int i,int j,vector<vector<int>> &dp){
    if((i==-1 and j==-1) || j==-1){
        return 1;
    }

    if(i==-1){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    if(s1[i]!=s2[j]){
        return dp[i][j]=topDown(s1,s2,i-1,j,dp);
    }
    else{
        return dp[i][j]=topDown(s1,s2,i-1,j-1,dp)+topDown(s1,s2,i-1,j,dp);
    }
}

int bottomUp(string s1,string s2){
    int n=s1.length();
    int m=s2.length();

    vector<vector<int>> dp(n+1,vector<int>(m+1,0));

    for(int i=0;i<=n;i++){
        dp[i][0]=1;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]!=s2[j-1]){
                dp[i][j]=dp[i-1][j];
            }
            else{
                dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
            }
        }
    }

    return dp[n][m];
}

int main(){
    string s1="ABCDCE";
    string s2="ABC";
    int n=s1.length();
    int m=s2.length();

    cout<<subsequenceCount(s1,s2,n-1,m-1)<<endl;
    
    vector<vector<int>> dp(n,vector<int>(m,-1));
    cout<<topDown(s1,s2,n-1,m-1,dp)<<endl;

    cout<<bottomUp(s1,s2)<<endl;
    
    return 0;
}