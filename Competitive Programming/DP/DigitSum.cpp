#include<iostream>
#include<cstring>
using namespace std;

string k;
int d,mod=1e9+7;
int memo[10001][2][100];

int dp(int i,bool last,int num){
    if(i==k.size()){
        return num%d==0;
    }

    int till=last?k[i]-'0':9;

    int &ans=memo[i][last][num];
    if(ans!=-1){
        return ans;
    }

    ans=0;
    for(int digit=0;digit<=till;digit++){
        ans+=dp(i+1,(last&&digit==till),(num+digit)%d);
        ans%=mod;
    }
    return ans;
}

int main(){
    cin>>k>>d;

    memset(memo,-1,sizeof(memo));

    cout<<(dp(0,1,0)-1+mod)%mod;
    
    return 0;
}