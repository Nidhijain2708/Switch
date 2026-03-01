#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Graph{
    int n;
    unordered_map<int,vector<int>> adj;
public:
    Graph(int v){
        n=v;
    }

    void addEdge(int u,int v,bool bidir=true){
        adj[u].push_back(v);
        if(bidir){
            adj[v].push_back(u);
        }
    }

    bool dfs(int src,vector<bool> &visited,int parent){
        visited[src]=true;

        for(int nbr:adj[src]){
            if(!visited[nbr]){
                bool nbrHasCycle=dfs(nbr,visited,src);
                if(nbrHasCycle){
                    return true;
                }
            }
            else if(nbr!=parent){
                return true;
            }
        }
        return false;
    }

    bool contain_cycle(){
        vector<bool> visited(n,false);
        return dfs(0,visited,-1);
    }
};

int main(){
    Graph g(3);

    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(2,0);

    if(g.contain_cycle()){
        cout<<"Cyclic\n";
    }
    else{
        cout<<"Not Cyclic\n";
    }
    
    return 0;
}