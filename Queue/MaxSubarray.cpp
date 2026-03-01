#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void maxSubarray(vector<int> arr,int k){
    int n=arr.size();
    deque<int> dq;

    int i=0;
    for(;i<k;i++){
        while(!dq.empty() and arr[i]>arr[dq.back()]){
            dq.pop_back();
        }
        dq.push_back(i);
    }

    for(;i<n;i++){
        cout<<arr[dq.front()]<<" ";
        while(!dq.empty() and dq.front()<=i-k){
            dq.pop_front();
        }
        while(!dq.empty() and arr[i]>arr[dq.back()]){
            dq.pop_back();
        }
        dq.push_back(i);
    }

    cout<<arr[dq.front()];
}

int main(){
    vector<int> arr{1,2,3,1,4,5,2,3,5};
    int k = 3;

    maxSubarray(arr,k);
    
    return 0;
}