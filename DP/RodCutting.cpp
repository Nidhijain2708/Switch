#include<iostream>
#include<climits>
using namespace std;

int rodCutting(int* prices,int n){
    // base case
    if(n<=0){
        return 0;
    }
    
    // recursive case
    int ans=INT_MIN;
    for(int i=0;i<n;i++){
        int current_ans=prices[i]+rodCutting(prices,n-(i+1));
        ans=max(ans,current_ans);
    }
    return ans;
}

int topDown(int* prices,int n,int* dp){
    // base case
    if(n<0){
        return 0;
    }
    if(n==0){
        return dp[n]=0;
    }
    
    // recursive case
    if(dp[n]!=-1){
        return dp[n];
    }
    int ans=INT_MIN;
    for(int i=0;i<n;i++){
        int current_ans=prices[i]+topDown(prices,n-(i+1),dp);
        ans=max(ans,current_ans);
    }
    return dp[n]=ans;
}

int bottomUp(int* prices,int n){
    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=INT_MIN;
    }
    dp[0]=0;
    for(int len=1;len<=n;len++){
        for(int i=0;i<len;i++){
            int cut=i+1;
            dp[len]=max(dp[len],prices[i]+dp[len-cut]);
        }
    }
    return dp[n];
}

int main(){
    int prices[]={1, 5, 8, 9, 10, 17, 17, 20};
	int n=sizeof(prices)/sizeof(int);

	cout<<rodCutting(prices,n)<<endl;

    int dp[1000];
    for(int i=0;i<1000;i++){
        dp[i]=-1;
    }
    cout<<topDown(prices,n,dp)<<endl;

    cout<<bottomUp(prices,n)<<endl;

    return 0;
}