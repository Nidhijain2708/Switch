#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class DSU{
    int* parent;
    int* rank;
public:
    DSU(int n){
        parent=new int[n];
        rank=new int[n];

        for(int i=0;i<n;i++){
            parent[i]=-1;
            rank[i]=1;
        }
    }

    int find_set(int a){
        if(parent[a]==-1){
            return a;
        }

        return parent[a]=find_set(parent[a]);
    }

    void union_set(int a,int b){
        int s1=find_set(a);
        int s2=find_set(b);

        if(s1!=s2){
            if(rank[s1]<rank[s2]){
                parent[s1]=s2;
                rank[s2]=rank[s1]+rank[s2];
            }
            else{
                parent[s2]=s1;
                rank[s1]=rank[s2]+rank[s1];
            }
        }
    }
};

class Graph{
    vector<vector<int>> edgeList;
    int V;
public:
    Graph(int n){
        V=n;
    }

    void addEdge(int x,int y,int w){
        edgeList.push_back({w,x,y});
    }

    int kruskals(){
        sort(edgeList.begin(),edgeList.end());

        DSU* d=new DSU(V);
        int ans=0;
        for(auto edge:edgeList){
            int w=edge[0];
            int x=edge[1];
            int y=edge[2];

            if(d->find_set(x)!=d->find_set(y)){
                ans+=w;
                d->union_set(x,y);
            }
        }
        return ans;
    }
};

int main(){
    Graph g(4);
    g.addEdge(0,1,1);
	g.addEdge(1,3,3);
	g.addEdge(3,2,4);
	g.addEdge(2,0,2);
	g.addEdge(0,3,2);
	g.addEdge(1,2,2);

    cout<<g.kruskals()<<endl;
    
    return 0;
}