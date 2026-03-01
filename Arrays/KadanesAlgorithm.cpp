#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int maximumSubarraySum(vector<int> arr){
    int largest=arr[0];
    int sum=arr[0];
    for(int i=1;i<arr.size();i++){
        if(sum<0){
            sum=0;
        }
        sum+=arr[i];
        largest=max(sum,largest);
    }
    return largest;
}

int main(){
    vector<int> arr{2,3,-8,7,-1,2,3};

    cout<<maximumSubarraySum(arr)<<endl;

    return 0;
}