#include<iostream>
#include<vector>
using namespace std;

int frog(vector<int> heights,vector<int> dp){
    int n=heights.size();
    dp[1]=abs(heights[1]-heights[0]);

    for(int i=2;i<n;i++){
        dp[i]=min((dp[i-1]+abs(heights[i]-heights[i-1])),(dp[i-2]+abs(heights[i]-heights[i-2])));
    }

    return dp[n-1];
}

int main(){
    int n;
    cin>>n;
    vector<int> heights(n,0);

    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        heights[i]=x;
    }

    vector<int> dp(n,0);

    cout<<frog(heights,dp)<<endl;
    
    return 0;
}