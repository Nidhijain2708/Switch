#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void mergeKArrays(vector<vector<int>> arr){
    int k=arr.size();
    priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> q;

    for(int i=0;i<k;i++){
        int el=arr[i][0];
        int a_idx=i;
        int el_idx=0;
        q.push({el,a_idx,el_idx});
    }

    while(!q.empty()){
        vector<int> top=q.top();
        q.pop();
        cout<<top[0]<<" ";
        if(top[2]+1<arr[top[1]].size()){
            q.push({arr[top[1]][top[2]+1],top[1],top[2]+1});
        }
    }
}

int main(){
    vector<vector<int>> arr={{10,15,20,30},
                            {2,5,8,14,24},
                            {0,11,60,90}};

    mergeKArrays(arr);
    
    return 0;
}