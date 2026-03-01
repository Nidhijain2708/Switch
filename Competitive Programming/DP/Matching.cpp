#include<iostream>
#include<cstring>
using namespace std;

const int N=22,mod=1e9+7;
int n;
int a[N][N],memo[N][(1<<N)];

int dp(int m,int bitmask){
    if(m==n) return 1;
    int ans=memo[m][bitmask];
    if(ans!=-1) return ans;
    ans=0;
    for(int x=0;x<n;x++){
        int set=(bitmask>>x)&1;
        int compatible=a[m][x];
        if(set && compatible){
            ans+=dp(m+1,(bitmask^(1<<x)));
            ans%=mod;
        }
    }
    return memo[m][bitmask]=ans;
}

int main(){
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }

    memset(memo,-1,sizeof(memo));

    cout<<dp(0,(1<<n)-1);

    return 0;
}