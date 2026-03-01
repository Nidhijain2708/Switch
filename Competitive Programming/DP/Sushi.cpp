#include<bits/stdc++.h>
#define int long long
#define ld long double
using namespace std;

const int N=301;
int n;
ld memo[N][N][N];

// expected value, p(a)=1+p(a)*a+p(b)*b+p(c)*c+p(d)*d
// (1-a)p(a)=1+p(b)*b+p(c)*c+p(d)*d
// p(a)=(1+p(b)*b+p(c)*c+p(d)*d)/(1-a)
// a=zero/n....
// p(a)=(1+p(b)*one/n+p(c)*two/n+p(d)*three/n))/(1-zero/n)
// p(zero)=(n+p(one)*one+p(two)*two+p(three)*three)/(n-zero)

ld dp(int zero,int one,int two,int three){
    // base case
    if(one+two+three==0){
        return 0;
    }

    // recursive case
    ld &ans=memo[one][two][three];
    if(ans!=-1.00){
        return ans;
    }
    ans=n;
    if(one>0) ans+=dp(zero+1,one-1,two,three)*one;
    if(two>0) ans+=dp(zero,one+1,two-1,three)*two;
    if(three>0) ans+=dp(zero,one,two+1,three-1)*three;
    ans/=(ld)(n-zero);
    return ans;
}

int32_t main(){
    cin>>n;

    int a[n];
    int cnt[4];

    for(int i=0;i<4;i++){
        cnt[i]=0;
    }

    for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			for (int k = 0; k < N; k++) {
				memo[i][j][k] = -1.00;
			}
		}
	}

    cout<<setprecision(10)<<fixed;

    for(int i=0;i<n;i++){
        cin>>a[i];
        cnt[a[i]]++;
    }

    cout<<dp(cnt[0],cnt[1],cnt[2],cnt[3])<<endl;
    
    return 0;
}