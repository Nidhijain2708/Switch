#include<iostream>
#include<climits>
#include<cstring>
using namespace std;

int knapsack(int* price,int* wt,int capacity,int n){
    // base case
    if(n==0 || capacity==0){
        return 0;
    }

    // recursive case
    int op1=INT_MIN;
    if(capacity-wt[n-1]>=0){
        op1=price[n-1]+knapsack(price,wt,capacity-wt[n-1],n-1);
    }
    int op2=knapsack(price,wt,capacity,n-1);
    return max(op1,op2);
}

int topDown(int* price,int* wt,int capacity,int n,int dp[][100]){
    // base case
    if(n==0 || capacity==0){
        return dp[capacity][n]=0;
    }

    // recursive case
    if(dp[capacity][n]!=-1){
        return dp[capacity][n];
    }
    int op1=INT_MIN;
    if(capacity-wt[n-1]>=0){
        op1=price[n-1]+topDown(price,wt,capacity-wt[n-1],n-1,dp);
    }
    int op2=topDown(price,wt,capacity,n-1,dp);
    return dp[capacity][n]=max(op1,op2);
}

int bottomUp(int* price,int* wt,int capacity,int n){
    int dp[100][100]={0};
    for(int i=1;i<=capacity;i++){
        for(int j=1;j<=n;j++){
            int op1=INT_MIN;
            if(i>=wt[j-1]){
                op1=price[j-1]+dp[i-wt[j-1]][j-1];
            }
            int op2=dp[i][j-1];
            dp[i][j]=max(op1,op2);
        }
    }
    return dp[capacity][n];
}

int main(){
    int price[]={5,6,8,3};
    int wt[]={6,3,4,4};
    int n=sizeof(price)/sizeof(int);

    int capacity=8;

    cout<<knapsack(price,wt,capacity,n)<<endl;

    int dp[100][100];
    memset(dp,-1,sizeof(dp));

    cout<<topDown(price,wt,capacity,n,dp)<<endl;

    cout<<bottomUp(price,wt,capacity,n)<<endl;

    return 0;
}