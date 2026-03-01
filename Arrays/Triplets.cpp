#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<int>> triplets(vector<int> arr,int S){
    vector<vector<int>> results;
    // sort it first
    int n=arr.size();
    sort(arr.begin(),arr.end());
    
    for(int i=0;i<n-2;i++){
        int j=i+1;
        int k=n-1;

        while(j<k){
            if(arr[i]+arr[j]+arr[k]==S){
                vector<int> triplet{arr[i],arr[j],arr[k]};
                results.push_back(triplet);
                j++;
                k--;
            }
            else if((arr[i]+arr[j]+arr[k])<S){
                j++;
            }
            else{
                k--;
            }
        }
    }

    return results;
}

int main(){
    vector<int> arr{1, 2, 3, 4, 5, 6, 7, 8, 9, 15};
	int S = 18;

    auto p=triplets(arr,S);
    for(auto v:p){
        cout<<"{";
        for(auto el:v){
            cout<<el<<", ";
        }
        cout<<"},"<<"\n";
    }

    return 0;
}