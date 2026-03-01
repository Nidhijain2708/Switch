#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int N=1e5;
vector<int> gr[N];
vector<bool> vis(N);
vector<int> order;

void dfs(int curr){
    vis[curr]=true;
    for(int child:gr[curr]){
        if(!vis[child]){
            dfs(child);
        }
    }

    order.push_back(curr);
}

int main(){
    int n,m;
    cin>>n>>m;

    int x,y;
    for(int i=1;i<=m;i++){
        cin>>x>>y;
        gr[x].push_back(y);
    }

    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs(i);
        }
    }

    reverse(order.begin(),order.end());

    for(int i=0;i<order.size();i++){
        cout<<order[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}