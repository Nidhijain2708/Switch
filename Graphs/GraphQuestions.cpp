#include<iostream>
#include<unordered_map>
#include<list>
#include<queue>
using namespace std;

template <typename T>
class Graph{
    void dfsHelper(T src,unordered_map<T,bool> &visited){
        visited[src]=true;
        cout<<src<<" ";
        for(auto neighbour:l[src]){
            if(!visited[neighbour]){
                dfsHelper(neighbour,visited);
            }
        }
    }
public:
    unordered_map<T,list<T>> l;

    // void addEdge(T u,T v,bool bidir=false){
    void addEdge(T u,T v,bool bidir=true){
        l[u].push_back(v);
        if(bidir){
            l[v].push_back(u);
        }
    }

    void print(){
        for(auto node:l){
            cout<<node.first<<"-->";
            for(auto neighbour:node.second){
                cout<<neighbour<<" ";
            }
            cout<<endl;
        }
    }

    void bfs(T src){
        unordered_map<T,bool> visited;
        queue<T> q;
        q.push(src);
        visited[src]=true;

        while(!q.empty()){
            T parent=q.front();
            q.pop();
            cout<<parent<<" ";
            for(auto child:l[parent]){
                if(visited[child]==false){
                    q.push(child);
                    visited[child]=true;
                }
            }
        }
        cout<<endl;
    }

    void SSSP(T src,T des){
        unordered_map<T,bool> visited;
        unordered_map<T,T> parent;
        unordered_map<T,int> dist;
        queue<T> q;
        q.push(src);
        visited[src]=true;
        parent[src]=src;
        dist[src]=0;

        while(!q.empty()){
            T node=q.front();
            q.pop();
            cout<<node<<" ";
            for(auto child:l[node]){
                if(visited[child]==false){
                    q.push(child);
                    visited[child]=true;
                    parent[child]=node;
                    dist[child]=dist[node]+1;
                }
            }
        }
        cout<<endl;

        // for(auto node:dist){
        //     cout<<"Distance of "<<node.first<<" from "<<src<<" : "<<node.second<<endl;
        // }

        T des_1=des;
        while(des_1!=src){
            cout<<des_1<<"<--";
            des_1=parent[des_1];
        }
        cout<<src<<endl;
        cout<<dist[des]<<endl;
    }

    void dfs(T src){
        int component=1;
        unordered_map<T,bool> visited;
        dfsHelper(src,visited);
        // cout<<endl;

        for(auto node:l){
            if(!visited[node.first]){
                dfsHelper(node.first,visited);
                component++;
            }
        }
        cout<<"\nTotal components "<<component<<endl;
    }
};

int main(){
    Graph<int> g;

    g.addEdge(1,0);
    g.addEdge(1,2);
    g.addEdge(4,2);
    g.addEdge(4,5);
    g.addEdge(3,0);
    g.addEdge(3,2);
    g.addEdge(3,4);
    // g.addEdge(10,11);
    // g.addEdge(11,12);

    // g.bfs(0);
    // g.SSSP(0,5);
    g.dfs(0);

    // Graph<int> g;
    // int board[50]={0};
    // board[2]=13;
    // board[5]=2;
    // board[9]=18;
    // board[18]=11;
    // board[17]=-13;
    // board[20]=-14;
    // board[24]=-8;
    // board[25]=10;
    // board[32]=-2;
    // board[34]=-22;

    // for(int u=0;u<36;u++){
    //     for(int dice=1;dice<=6;dice++){
    //         int v=u+dice+board[u+dice];
    //         g.addEdge(u,v);
    //     }
    // }

    // g.SSSP(0,36);

    return 0;
}