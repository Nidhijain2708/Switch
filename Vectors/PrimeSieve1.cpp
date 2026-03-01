#include<iostream>
using namespace std;

bool isPrime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

bool isPrime1(int n){
    if(n%2==0 and n!=2) return false;
    for(int i=3;i*i<=n;i+=2){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cin>>n;

    for(int i=2;i<=n;i++){
        if(isPrime1(i)){
            cout<<i<<" ";
        }
    }
    cout<<endl;

    return 0;
}