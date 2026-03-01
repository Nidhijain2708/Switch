#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int minSwaps(vector<int> arr){
    vector<vector<int>> v;
    for(int i=0;i<arr.size();i++){
        v.push_back({arr[i],i});
    }

    vector<bool> visited(arr.size(),false);

    int cnt=0;

    // sort
    sort(v.begin(),v.end());

    for(int i=0;i<v.size();i++){
        int loop=i;
        int elementsInCycle=0;
        while(visited[loop]!=true){
            visited[loop]=true;
            elementsInCycle++;

            loop=v[loop][1];
        }
        if(elementsInCycle>0)
            cnt+=(elementsInCycle-1);
    }

    return cnt;
}

int main(){
    vector<int> arr{5,4,3,2,1};

    cout<<minSwaps(arr)<<endl;

    return 0;
}