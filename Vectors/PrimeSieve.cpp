#include<iostream>
using namespace std;

void primeSieve(int n){
    bool* a=new bool[n+1];

    for(int i=0;i<=n;i++){
        a[i]=true;
    }

    for(int i=2;i<=n;i++){
        if(a[i]==true){
            for(int j=2*i;j<=n;j+=i){
                a[j]=false;
            }
        }
    }

    for(int i=2;i<=n;i++){
        if(a[i]==true){
            cout<<i<<" ";
        }
    }
    cout<<endl;
}

int main(){
    int n;
    cin>>n;

    primeSieve(n);

    return 0;
}