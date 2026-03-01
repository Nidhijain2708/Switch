#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int lcs(string s1,string s2,int i,int j){
    if(i==s1.length() or j==s2.length()){
        return 0;
    }

    if(s1[i]==s2[j]){
        return 1+lcs(s1,s2,i+1,j+1);
    }
    int op1=lcs(s1,s2,i+1,j);
    int op2=lcs(s1,s2,i,j+1);
    return max(op1,op2);
}

int topDown(string s1,string s2,int i,int j,vector<vector<int>> &dp){
    if(i==s1.length() or j==s2.length()){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    if(s1[i]==s2[j]){
        return dp[i][j]=1+topDown(s1,s2,i+1,j+1,dp);
    }
    int op1=topDown(s1,s2,i+1,j,dp);
    int op2=topDown(s1,s2,i,j+1,dp);
    return dp[i][j]=max(op1,op2);
}

int bottomUp(string s1,string s2){
    int n1=s1.length();
    int n2=s2.length();
    
    vector<vector<int>> dp(n1+1,vector<int>(n2+1,0));
    for(int i=1;i<=n1;i++){
        for(int j=1;j<=n2;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j]=1+dp[i-1][j-1];
            }
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }

    vector<char> output;
    int i=n1;
    int j=n2;
    while(i>0 or j>0){
        if(dp[i][j]==dp[i-1][j]){
            i--;
        }
        else if(dp[i][j]==dp[i][j-1]){
            j--;
        }
        else{
            output.push_back(s1[i-1]);
            i--;
            j--;
        }
    }

    reverse(output.begin(),output.end());

    for(char x:output){
        cout<<x;
    }
    cout<<endl;
    
    return dp[n1][n2];
}

int main(){
    string s1="ABCD";
    string s2="ABEDG";

    cout<<lcs(s1,s2,0,0)<<endl;

    vector<vector<int>> dp(s1.length(),vector<int>(s2.length(),-1));
    cout<<topDown(s1,s2,0,0,dp)<<endl;

    cout<<bottomUp(s1,s2)<<endl;
    
    return 0;
}