#include<iostream>
#include<unordered_map>
using namespace std;

int tripletsInGp(int* arr,int r,int n){
    unordered_map<int,int> left;
    unordered_map<int,int> right;

    for(int i=0;i<n;i++){
        right[arr[i]]++;
        left[arr[i]]=0;
    }

    int ans=0;
    for(int i=0;i<n;i++){
        right[arr[i]]--;
        if(arr[i]%r==0){
            ans+=left[arr[i]/r]*right[arr[i]*r];
        }
        left[arr[i]]++;
    }
    return ans;
}

int main(){
    int arr[]={1,16,4,16,64,16};
    int r=4;

    int n=sizeof(arr)/sizeof(int);

    cout<<tripletsInGp(arr,r,n)<<endl;
    
    return 0;
}