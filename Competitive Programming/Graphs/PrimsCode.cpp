#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Graph{
    vector<pair<int,int>> *l;
    int V;
public:
    Graph(int n){
        V=n;
        l=new vector<pair<int,int>>[n];
    }

    void addEdge(int x,int y,int w){
        l[x].push_back({y,w});
        l[y].push_back({x,w});
    }

    int prims(){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> Q;
        bool* vis=new bool[V]{0};

        Q.push({0,0});
        int ans=0;
        while(!Q.empty()){
            pair<int,int> best=Q.top();
            Q.pop();
            int to=best.second;
            int weight=best.first;

            if(vis[to]){
                continue;
            }

            ans+=weight;
            vis[to]=true;

            for(auto x:l[to]){
                if(!vis[x.first]){
                    Q.push({x.second,x.first});
                }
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

    cout<<g.prims()<<endl;
    
    return 0;
}