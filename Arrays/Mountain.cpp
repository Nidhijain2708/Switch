#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int mountain(vector<int> arr){
    int n=arr.size();
    int max_len=INT_MIN;
    // 1. Find peak
    for(int i=1;i<=n-2;i++){
        if(arr[i]>arr[i-1] and arr[i]>arr[i+1]){
            // it's a peak
            // 2. count length and keep the maximum
            int cnt=1;
            int j=i;
            while(j>=1 and arr[j-1]<arr[j]){
                cnt++;
                j--;
            }
            while(i<=n-2 and arr[i+1]<arr[i]){
                cnt++;
                i++;
            }
            max_len=max(cnt,max_len);
        }
    }
    return max_len;
}

int main(){
    vector<int> arr{5,6,1,2,3,4,5,4,3,2,0,1,2,3,-2,4};

    cout<<mountain(arr)<<endl;

    return 0;
}