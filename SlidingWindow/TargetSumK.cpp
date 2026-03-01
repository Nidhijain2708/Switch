#include <iostream>
#include<unordered_map>
using namespace std;

int targetK(int* plots,int n,int k){
    unordered_map<int,int> mpp;
    mpp[0]=1;
    int preSum=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        preSum+=plots[i];
        int remove=preSum-k;
        cnt+=mpp[remove];
        mpp[preSum]++;
    }
    return cnt;
}

int main() {
    int plots[] = { 1, 2, 3, -3, 1, 1, 1, 4, 2, -3};
    int  n = sizeof(plots)/sizeof(int);
    int k = 3;
    
    cout<<targetK(plots,n,k)<<endl;

    return 0;
}