#include<iostream>
#include<list>
using namespace std;

class Graph{
public:
    list<int>* adj;
    int n;

    Graph(int s){
        adj=new list<int>[s];
        n=s;
    }

    void addEdge(int u,int v,bool bidir=true){
        adj[u].push_back(v);
        if(bidir){
            adj[v].push_back(u);
        }
    }

    void print(){
        for(int i=0;i<n;i++){
            cout<<i<<"-->";
            for(auto neighbour:adj[i]){
                cout<<neighbour<<" ";
            }
            cout<<endl;
        }
    }

    bool edgeIsPresent(int u,int v){
        for(auto neighbour:adj[u]){
            if(neighbour==v){
                return true;
            }
        }
        return false;
    }
};

int main(){
    Graph g(5);

    g.addEdge(0,1);
    g.addEdge(0,4);
    g.addEdge(1,4);
    g.addEdge(4,3);
    g.addEdge(3,1);
    g.addEdge(2,1);
    g.addEdge(2,3);
    
    g.print();

    if(g.edgeIsPresent(1,3)){
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }

    return 0;
}