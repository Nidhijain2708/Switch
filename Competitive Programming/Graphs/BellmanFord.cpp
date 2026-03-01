#include<iostream>
#include<vector>
#include<climits>
using namespace std;

vector<int> bellman_ford(int V,int src,vector<vector<int>> &edges){
    vector<int> dist(V+1,INT_MAX);
    dist[src]=0;

    for(int i=0;i<V-1;i++){
        for(auto edge:edges){
            int u=edge[0];
            int v=edge[1];
            int wt=edge[2];

            if(dist[u]!=INT_MAX and dist[u]+wt<dist[v]){
                dist[v]=dist[u]+wt;
            }
        }
    }

    for(auto edge:edges){
        int u=edge[0];
        int v=edge[1];
        int wt=edge[2];

        if(dist[u]!=INT_MAX and dist[u]+wt<dist[v]){
            cout<<"Negative weight cycle found\n";
            exit(0);
        }
    }

    return dist;
}

int main(){
    vector<vector<int>> edges;

    int n,m;
    cin>>n>>m;

    for(int i=1;i<=m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        edges.push_back({u,v,w});
    }

    vector<int> dist=bellman_ford(n,1,edges);

    for(int i=1;i<=n;i++){
        cout<<"Dist of "<<i<<" node is "<<dist[i]<<endl;
    }
    
    return 0;
}