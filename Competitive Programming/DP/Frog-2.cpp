#include<iostream>
#include<vector>
#include<climits>
using namespace std;

const int N = 1e5;
int n,k;
vector<int> heights(N,0);
vector<int> dp(N,0);

void go(int i){
    cout<<i+1<<"->";
    for(int kk=1;kk<=k and i-kk>=0;kk++){
        if(dp[i]==dp[i-kk]+abs(heights[i]-heights[i-kk])){
            go(i-kk);
            return;
        }
    }
}

int main(){
    cin>>n>>k;
    
    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        heights[i]=x;
    }

    dp[1]=abs(heights[1]-heights[0]);

    for(int i=2;i<n;i++){
        dp[i]=INT_MAX;
        for(int kk=1;kk<=k and i-kk>=0;kk++){
            dp[i]=min(dp[i],dp[i-kk]+abs(heights[i]-heights[i-kk]));
        }
    }

    cout<<dp[n-1]<<endl;

    go(n-1);
    
    return 0;
}