#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;

template <typename T>
class Graph{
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
};

int main(){
    // Graph<string> g;

    // g.addEdge("Modi","Trump",true);
    // g.addEdge("Modi","Yogi",true);
    // g.addEdge("Yogi","Prabhu",false);
    // g.addEdge("Prabhu","Modi",false);
    // g.addEdge("Putin","Modi",false);
    // g.addEdge("Putin","Trump",false);
    // g.addEdge("Putin","Pope",false);

    // g.print();

    Graph<int> g;

    g.addEdge(0,1);
    g.addEdge(0,4);
    g.addEdge(1,4);
    g.addEdge(4,3);
    g.addEdge(3,1);
    g.addEdge(2,1);
    g.addEdge(2,3);
    
    g.print();

    return 0;
}