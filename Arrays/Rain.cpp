#include<iostream>
#include<vector>
using namespace std;

int trappedWater(vector<int> water){
    // store left maximum and right maximum in arrays
    int n=water.size();
    vector<int> left(n,0);
    vector<int> right(n,0);

    left[0]=water[0];
    right[n-1]=water[n-1];
    
    for(int i=1;i<n;i++){
        left[i]=max(left[i-1],water[i]);
        right[n-i-1]=max(right[n-i],water[n-i-1]);
    }

    int ans=0;
    for(int i=0;i<n;i++){
        ans+=((min(left[i],right[i]))-water[i]);
    }

    return ans;
}

int main(){
    vector<int> water = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout<<trappedWater(water)<<endl;

    return 0;
}