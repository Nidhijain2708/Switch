#include<iostream>
#include<cstring>
using namespace std;

int wineProblem(int* prices,int day,int i,int j){
    // base case
    if(i>j){
        return 0;
    }

    // recursive case
    int op1=prices[i]*day+wineProblem(prices,day+1,i+1,j);
    int op2=prices[j]*day+wineProblem(prices,day+1,i,j-1);
    return max(op1,op2);
}

int topDown(int* prices,int day,int i,int j,int dp[][100]){
    // base case
    if(i>j){
        return dp[i][j]=0;
    }

    // recursive case
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    int op1=prices[i]*day+topDown(prices,day+1,i+1,j,dp);
    int op2=prices[j]*day+topDown(prices,day+1,i,j-1,dp);
    return dp[i][j]=max(op1,op2);
}

int bottomUp(int* prices,int n){
    int dp[100][100];
    memset(dp,0,sizeof(dp));

    for(int i=0;i<n;i++){
        dp[i][i]=prices[i]*n;
    }

    for(int i=n-2;i>=0;i--){
        for(int j=0;j<n;j++){
            if(i<j){
                int day=n-(j-i);
                int op1=prices[i]*day+dp[i+1][j];
                int op2=prices[j]*day+dp[i][j-1];
                dp[i][j]=max(op1,op2);
            }
        }
    }
    return dp[0][n-1];
}

int main(){
    int prices[]={2,3,5,1,4};
    int n=sizeof(prices)/sizeof(int);

    cout<<wineProblem(prices,1,0,n-1)<<endl;

    int dp[100][100];
    memset(dp,-1,sizeof(dp));

    cout<<topDown(prices,1,0,n-1,dp)<<endl;
    
    cout<<bottomUp(prices,n)<<endl;

    return 0;
}