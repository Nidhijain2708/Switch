#include<iostream>
using namespace std;

int main(){
    int n,p;
    cin>>n>>p;

    // 0 - n
    int s=0;
    int e=n;
    float ans=0;

    while(s<=e){
        int m=(s+e)/2;
        if(m*m==n){
            ans=m;
            break;
        }
        else if(m*m<n){
            ans=m;
            s=m+1;
        }
        else{
            e=m-1;
        }
    }

    float inc=0.1;
    for(int i=1;i<=p;i++){
        while(ans*ans<=n){
            ans+=inc;
        }
        ans-=inc;
        inc/=10;
    }

    cout<<ans<<endl;
    
    return 0;
}