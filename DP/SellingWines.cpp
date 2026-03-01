#include<iostream>
#include<vector>
using namespace std;

int sellWines(int* prices,int i,int j,int day){
    if(i>j){
        return 0;
    }

    int op1=prices[i]*day+sellWines(prices,i+1,j,day+1);
    int op2=prices[j]*day+sellWines(prices,i,j-1,day+1);
    return max(op1,op2);
}

int topDown(int* prices,int i,int j,int day,vector<vector<int>> dp){
    if(i>j){
        return 0;
    }

    if(dp[i][j]!=-1){
        return dp[i][j];
    }

    int op1=prices[i]*day+topDown(prices,i+1,j,day+1,dp);
    int op2=prices[j]*day+topDown(prices,i,j-1,day+1,dp);
    return dp[i][j]=max(op1,op2);
}

int bottomUp(int* prices,int n){
    vector<vector<int>> dp(n,vector<int>(n,0));

    for(int i=0;i<n;i++){
        dp[i][i]=prices[i]*n;
    }

    for(int i=n-2;i>=0;i--){
        for(int j=1;j<n;j++){
            if(i<j){
                int day=n-(j-i);
                dp[i][j]=max((prices[i]*day+dp[i+1][j]),(prices[j]*day+dp[i][j-1]));
            }
        }
    }

    return dp[0][n-1];
}

int main(){
    int prices[]={2,3,5,1,4};
    int n=sizeof(prices)/sizeof(int);

    cout<<sellWines(prices,0,n-1,1)<<endl;

    vector<vector<int>> dp(n,vector<int>(n,-1));
    cout<<topDown(prices,0,n-1,1,dp)<<endl;

    cout<<bottomUp(prices,n)<<endl;
    
    return 0;
}