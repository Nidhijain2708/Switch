#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int> Pair(vector<int> arr,int Sum){
    // unordered set
    unordered_set<int> s;
    int n=arr.size();

    for(int i=0;i<n;i++){
        int x=Sum-arr[i];
        if(s.find(x)!=s.end()){
            vector<int> result;
            result.push_back(arr[i]);
            result.push_back(x);
            return result;
        }
        else{
            s.insert(arr[i]);
        }
    }

    return {};
}

int main(){
    vector<int> arr{10, 5, 2 , 3, -6, 9 , 11};
    int Sum=4;
    auto p=Pair(arr,Sum);

    if(p.size()==0){
        cout<<"No pair found\n";
    }
    else{
        cout<<"Pair: {"<<p[0]<<", "<<p[1]<<"}"<<endl;
    }

    return 0;
}