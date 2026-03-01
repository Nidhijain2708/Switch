#include<iostream>
#include<vector>
using namespace std;

int dfs(vector<vector<int>> matrix,vector<vector<bool>> &visited,vector<vector<int>> &dp,int i,int j,int n,int m){
    visited[i][j]=true;

    int dx[]={0,1,0,-1};
    int dy[]={1,0,-1,0};

    int count=0;
    for(int k=0;k<4;k++){
        int nx=i+dx[k];
        int ny=j+dy[k];
        if(nx>=0 and nx<n and ny>=0 and ny<m and matrix[nx][ny]>matrix[i][j]){
            if(visited[nx][ny]){
                count=max(count,dp[nx][ny]+1);
            }
            else{
                count=max(count,dfs(matrix,visited,dp,nx,ny,n,m)+1);
            }
        }
    }
    dp[i][j]=count;
    return count;
}

int graphSequence(vector<vector<int>> matrix){
    int n=matrix.size();
    int m=matrix[0].size();

    vector<vector<bool>> visited(n,vector<bool>(m,false));
    vector<vector<int>> dp(n,vector<int>(m,0));

    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            ans=max(ans,dfs(matrix,visited,dp,i,j,n,m));
        }
    }

    return ans+1;
}

int main(){
    vector<vector<int>> matrix={{0,2,4,3,2},
                                {7,6,5,5,1},
                                {8,9,7,18,14},
                                {5,10,11,12,13}};

    cout<<graphSequence(matrix)<<endl;
    
    return 0;
}