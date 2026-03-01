#include<iostream>
using namespace std;

bool isPossible(int* arr,int n,int k,int part){
    int current_sum=0;
    int cnt=0;

    for(int i=0;i<n;i++){
        if(current_sum+arr[i]>=part){
            cnt++;
            current_sum=0;
        }
        else{
            current_sum+=arr[i];
        }
    }

    return cnt>=k;
}

int k_partition(int* arr,int n,int k){
    int s=0;
    int e=0;
    for(int i=0;i<n;i++){
        e+=arr[i];
    }
    int ans=0;

    while(s<=e){
        int m=(s+e)/2;
        if(isPossible(arr,n,k,m)){
            ans=m;
            s=m+1;
        }
        else{
            e=m-1;
        }
    }

    return ans;
}

int main(){
    int a[] = {1,2,3,4};
    int n  = sizeof(a)/sizeof(int);
    int k = 3;
    cout<< k_partition(a,n,k)<<endl;
    
    return 0;
}