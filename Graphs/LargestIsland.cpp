#include<iostream>
#include<vector>
using namespace std;

int dfs(vector<vector<int>> grid,vector<vector<bool>> &visited,int i,int j,int m,int n){
    visited[i][j]=true;

    int cs=1;

    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};

    for(int k=0;k<4;k++){
        int nx=i+dx[k];
        int ny=j+dy[k];

        if(nx>=0 and nx<m and ny>=0 and ny<n and grid[nx][ny]==1 and !visited[nx][ny]){
            int subcomponent=dfs(grid,visited,nx,ny,m,n);
            cs+=subcomponent;
        }
    }

    return cs;
}

int largestIsland(vector<vector<int>> grid){
    int m=grid.size(); // rows
    int n=grid[0].size(); // columns

    vector<vector<bool>> visited(m,vector<bool>(n,false));

    int largest=0;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(!visited[i][j] and grid[i][j]==1){
                int size=dfs(grid,visited,i,j,m,n);
                largest=max(size,largest);
            }
        }
    }

    return largest;
}

int main(){
    vector<vector<int> > grid = {
                            {1, 0, 0, 1, 0},
                            {1, 0, 1, 0, 0},
                            {0, 0, 1, 0, 1},
                            {1, 0, 1, 1, 1},
                            {1, 0, 1, 1, 0}
                            };

    cout<<largestIsland(grid)<<endl;
    
    return 0;
}