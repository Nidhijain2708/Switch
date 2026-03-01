#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int lowerBound(vector<int> arr,int key){
    int n=arr.size();
    int s=0;
    int e=n-1;
    int ans=-1;

    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==key){
            ans=m;
            e=m-1;
        }
        else if(arr[m]>key){
            e=m-1;
        }
        else{
            s=m+1;
        }
    }

    return ans;
}

int upperBound(vector<int> arr,int key){
    int n=arr.size();
    int s=0;
    int e=n-1;
    int ans=-1;

    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==key){
            ans=m;
            s=m+1;
        }
        else if(arr[m]>key){
            e=m-1;
        }
        else{
            s=m+1;
        }
    }

    return ans;
}

int main(){
    vector<int> arr{0,1,1,2,2,2,2,3,4,4,5,10};

    int key=2;

    cout<<upperBound(arr,key)-lowerBound(arr,key)+1<<endl;

    // STL
    cout<<upper_bound(arr.begin(),arr.end(),key)-lower_bound(arr.begin(),arr.end(),key)<<endl;

    return 0;
}