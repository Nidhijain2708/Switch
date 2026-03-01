#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int> &arr,int s,int e){
    int pivot=arr[e];
    int i=s-1;
    for(int j=s;j<e;j++){
        if(arr[j]<pivot){
            swap(arr[++i],arr[j]);
        }
    }
    swap(arr[++i],arr[e]);
    return i;
}

int quickSelect(vector<int> &arr,int s,int e,int k){
    int p=partition(arr,s,e);
    if(p==k){
        return arr[p];
    }
    else if(p<k){
        return quickSelect(arr,p+1,e,k);
    }
    else{
        return quickSelect(arr,s,p-1,k);
    }
}

int main(){
    vector<int> arr{10,5,2,0,7,6,4};
    int k=4;
    int n=arr.size();

    cout<<quickSelect(arr,0,n-1,k-1)<<endl;

    return 0;
}