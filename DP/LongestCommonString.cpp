#include<iostream>
#include<cstring>
using namespace std;

int lcs(string s1,string s2,int n,int m){
    // base case
    if(n==0 || m==0){
        return 0;
    }

    // recursive case
    if(s1[n-1]==s2[m-1]){
        return lcs(s1,s2,n-1,m-1)+1;
    }
    else{
        return max(lcs(s1,s2,n-1,m),lcs(s1,s2,n,m-1));
    }
}

int topDown(string s1,string s2,int n,int m,int dp[][100]){
    // base case
    if(n==0 || m==0){
        return dp[n][m]=0;
    }

    // recursive case
    if(dp[n][m]!=-1){
        return dp[n][m];
    }
    if(s1[n-1]==s2[m-1]){
        return dp[n][m]=topDown(s1,s2,n-1,m-1,dp)+1;
    }
    else{
        return dp[n][m]=max(topDown(s1,s2,n-1,m,dp),topDown(s1,s2,n,m-1,dp));
    }
}

int bottomUp(string s1,string s2){
    int dp[100][100]={0};
    for(int i=1;i<=s1.length();i++){
        for(int j=1;j<=s2.length();j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j]=1+dp[i-1][j-1];
            }
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    // Find LCS
    int k=dp[s1.length()][s2.length()];
    char a[100];
    a[k--]='\0';

    int l=s1.length(),m=s2.length();
    while(k>=0){
        if(s1[l-1]==s2[m-1]){
            a[k--]=s1[l-1];
            l--;
            m--;
        }
        else{
            if(dp[l-1][m]>dp[l][m-1]){
                l--;
            }
            else{
                m--;
            }
        }
    }
    cout<<a<<endl;

    return dp[s1.length()][s2.length()];
}

int main(){
    string s1="abcdc";
    string s2="abcc";
    int n=s1.length();
    int m=s2.length();

    cout<<lcs(s1,s2,n,m)<<endl;

    int dp[100][100];
    memset(dp,-1,sizeof(dp));

    cout<<topDown(s1,s2,n,m,dp)<<endl;

    cout<<bottomUp(s1,s2)<<endl;

    return 0;
}