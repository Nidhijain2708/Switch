#include<iostream>
using namespace std;

int main(){
    // 3^5
    // 5=101
    // 3^101
    // a^b
    // 1    0    1
    // a^4 a^2 a^1

    int a,b;
    cin>>a>>b;

    int ans=1;

    while(b>0){
        int last_bit=b&1;
        if(last_bit==1)
            ans=ans*a;

        a*=a;
        b=b>>1;
    }

    cout<<ans<<endl;

    return 0;
}