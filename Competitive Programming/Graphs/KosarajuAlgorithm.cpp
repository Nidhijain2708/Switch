#include<iostream>
#include<vector>
#include<algorithm>
#include<cstring>
using namespace std;

const int N=1e5;

vector<int> gr[N],grr[N];
int vis[N],col[N];
vector<int> order;

vector<int> components[N];

void dfs1(int curr){
    vis[curr]=1;
    for(int x:gr[curr]){
        if(!vis[x]) dfs1(x);
    }
    order.push_back(curr);
}

void dfs2(int curr,int comp){
    vis[curr]=1;
    col[curr]=comp;
    components[comp].push_back(curr);
    for(int x:grr[curr]){
        if(!vis[x]) dfs2(x,comp);
    }
}

int main(){
    int n,m;

    cin>>n>>m;

    int x,y;
    for(int i=1;i<=m;i++){
        cin>>x>>y;
        gr[x].push_back(y);
        grr[y].push_back(x);
    }

    for(int i=0;i<n;i++){
        if(vis[i]!=1) dfs1(i);
    }

    reverse(order.begin(),order.end());
    memset(vis,0,sizeof(vis));

    int comp=1;
    for(int x:order){
        if(vis[x]!=1) dfs2(x,comp++);
    }

    cout<<"Number of strongly connected components: "<<comp-1<<endl;

    for(int i=0;i<n;i++){
        cout<<i<<" -> "<<col[i]<<endl;
    }
    
    return 0;
}