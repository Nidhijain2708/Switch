#include<iostream>
#include<list>
using namespace std;

class Graph{
    list<pair<int,int>> l;
    int V;
public:
    Graph(int n){
        V=n;
    }

    void addEdge(int u,int v){
        l.push_back(make_pair(u,v));
    }

    int find_set(int a,int* parent){
        if(parent[a]==-1){
            return a;
        }
        return find_set(parent[a],parent);
    }

    void union_set(int a,int b,int* parent){
        int s1=find_set(a,parent);
        int s2=find_set(b,parent);

        if(s1!=s2){
            parent[s1]=s2;
        }
    }

    bool contains_cycle(){
        int* parent=new int[V];
        for(int i=0;i<V;i++){
            parent[i]=-1;
        }

        for(auto edge:l){
            int a=edge.first;
            int b=edge.second;

            int s1=find_set(a,parent);
            int s2=find_set(b,parent);
            if(s1!=s2){
                union_set(a,b,parent);
            }
            else{
                return true;
            }
        }

        delete[] parent;
        return false;
    }
};

int main(){
    Graph g(3);
    g.addEdge(0,1);
    g.addEdge(1,2);
    // g.addEdge(2,0);
    if(g.contains_cycle()){
        cout<<"Cycle present"<<endl;
    }
    else{
        cout<<"Cycle not present"<<endl;
    }

    return 0;
}