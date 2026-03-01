#include<iostream>
#include<vector>
#include<set>
#include<climits>
using namespace std;

class Node{
public:
    int x;
    int y;
    int dist;

    Node(int x,int y,int dist){
        this->x=x;
        this->y=y;
        this->dist=dist;
    }
};

class Compare{
public:
    bool operator()(const Node &a,const Node &b){
        return a.dist<=b.dist;
    }
};

int shortestGridPath(vector<vector<int>> grid){
    int n=grid.size();
    int m=grid[0].size();

    int i=0;
    int j=0;
    
    set<Node,Compare> s;
    vector<vector<int>> dist(n+1,vector<int>(m+1,INT_MAX));
    dist[i][j]=grid[0][0];
    s.insert(Node(0,0,dist[i][j]));

    while(!s.empty()){
        auto it=s.begin();
        int cx=it->x;
        int cy=it->y;
        int cd=it->dist;
        s.erase(it);

        int dx[]={0,1,0,-1};
        int dy[]={1,0,-1,0};

        for(int k=0;k<4;k++){
            int nx=cx+dx[k];
            int ny=cy+dy[k];
            if(nx>=0 and nx<n and ny>=0 and ny<m and cd+grid[nx][ny]<dist[nx][ny]){
                if(s.find(Node(nx,ny,dist[nx][ny]))!=s.end()){
                    s.erase(s.find(Node(nx,ny,dist[nx][ny])));
                }

                dist[nx][ny]=cd+grid[nx][ny];
                s.insert(Node(nx,ny,cd+grid[nx][ny]));
            }
        }
    }

    return dist[n-1][m-1];
}

int main(){
    vector<vector<int>> grid={{31,100,65,12,18},
                                {10,13,47,157,6},
                                {100,113,174,11,33},
                                {88,124,41,20,140},
                                {99,32,111,41,20}};

    cout<<shortestGridPath(grid)<<endl;
    
    return 0;
}