#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int knapsack(int* prices,int* wt,int n,int capacity){
    // base case
    if(n<=0 || capacity<=0){
        return 0;
    }

    // recursive case
    int inc=INT_MIN;
    if(capacity-wt[n-1]>=0){
        inc=prices[n-1]+knapsack(prices,wt,n-1,capacity-wt[n-1]);
    }
    int exc=knapsack(prices,wt,n-1,capacity);
    return max(inc,exc);
}

int topDown(int* prices,int* wt,int n,int capacity,vector<vector<int>> &dp){
    // base case
    if(n<=0 || capacity<=0){
        return 0;
    }

    // recursive case
    if(dp[n-1][capacity-1]!=-1){
        return dp[n-1][capacity-1];
    }

    int inc=INT_MIN;
    if(capacity-wt[n-1]>=0){
        inc=prices[n-1]+topDown(prices,wt,n-1,capacity-wt[n-1],dp);
    }
    int exc=topDown(prices,wt,n-1,capacity,dp);
    return dp[n-1][capacity-1]=max(inc,exc);
}

int bottomUp(int* price,int* wt,int n,int capacity){
    vector<vector<int>> dp(n+1,vector<int>(capacity+1,0));

    for(int i=1;i<=n;i++){
        for(int j=1;j<=capacity;j++){
            int inc=INT_MIN;
            if(j-wt[i-1]>=0){
                inc=price[i-1]+dp[i-1][j-wt[i-1]];
            }
            int exc=dp[i-1][j];
            dp[i][j]=max(inc,exc);
        }
    }

    return dp[n][capacity];
}

int main(){
    int price[]={5,6,8,3};
    int wt[]={6,3,4,4};
    int n=sizeof(price)/sizeof(int);

    int capacity=8;

    cout<<knapsack(price,wt,n,capacity)<<endl;

    vector<vector<int>> dp(n,vector<int>(capacity,-1));
    cout<<topDown(price,wt,n,capacity,dp)<<endl;

    cout<<bottomUp(price,wt,n,capacity)<<endl;
    
    return 0;
}