#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int p=1;
    int ans=0;

    while(n>0){
        int rem=n%2;
        ans+=(rem*p);

        n=n/2;
        p*=10;
    }

    cout<<ans<<endl;

    return 0;
}