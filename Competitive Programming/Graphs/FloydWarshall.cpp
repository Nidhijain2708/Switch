#include<iostream>
#include<vector>
using namespace std;

#define INF 10000

vector<vector<int>> floyd_warshall(vector<vector<int>> &graph){
    int V=graph.size();

    vector<vector<int>> dist(graph);

    for(int k=0;k<V;k++){
        for(int i=0;i<V;i++){
            for(int j=0;j<V;j++){
                if(dist[i][j]>dist[i][k]+dist[k][j]){
                    dist[i][j]=dist[i][k]+dist[k][j];
                }
            }
        }
    }

    return dist;
}

int main(){
    vector<vector<int>> graph={{0,INF,-2,INF},
                                {4,0,3,INF},
                                {INF,INF,0,2},
                                {INF,-1,INF,0}};

    vector<vector<int>> dist=floyd_warshall(graph);

    for(int i=0;i<graph.size();i++){
        for(int j=0;j<graph.size();j++){
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    
    return 0;
}