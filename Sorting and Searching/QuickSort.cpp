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

void quickSort(vector<int> &arr,int s,int e){
    // base case
    if(s>=e){
        return;
    }

    // recursive case
    int p=partition(arr,s,e);
    quickSort(arr,s,p-1);
    quickSort(arr,p+1,e);
}

int main(){
    vector<int> arr{5,1,2,3,4};
    int n=arr.size();

    quickSort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}