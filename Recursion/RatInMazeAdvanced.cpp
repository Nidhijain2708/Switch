#include<iostream>
using namespace std;

bool ratInMazeAdvanced(char maze[][6],int sol[10][10],int i,int j,int n,int m){
    // base case
    if(i==n-1 and j==m-1){
        sol[i][j]=1;
        for(int l=0;l<n;l++){
            for(int k=0;k<m;k++){
                cout<<sol[l][k];
            }
            cout<<endl;
        }
        cout<<endl;
        return true; // for one solution
        // return false; // for all possible solutions
    }

    // recursive case
    sol[i][j]=1; // jaha ho use solution mei include krlo
    // right se check kro
    if(j+1<m and maze[i][j+1]!='X' and sol[i][j+1]!=1){
        bool kyaRightSeRaastaMila=ratInMazeAdvanced(maze,sol,i,j+1,n,m);
        if(kyaRightSeRaastaMila){
            return true;
        }
    }

    // niche se check kro
    if(i+1<n and maze[i+1][j]!='X' and sol[i+1][j]!=1){
        bool kyaNicheSeRaastaMila=ratInMazeAdvanced(maze,sol,i+1,j,n,m);
        if(kyaNicheSeRaastaMila){
            return true;
        }
    }

    // left se chwck kro
    if(j-1>=0 and maze[i][j-1]!='X' and sol[i][j-1]!=1){
        bool kyaLeftSeRaastaMila=ratInMazeAdvanced(maze,sol,i,j-1,n,m);
        if(kyaLeftSeRaastaMila){
            return true;
        }
    }

    // upar se check kro
    if(i-1>=0 and maze[i-1][j]!='X' and sol[i-1][j]!=1){
        bool kyaUparSeRaastaMila=ratInMazeAdvanced(maze,sol,i-1,j,n,m);
        if(kyaUparSeRaastaMila){
            return true;
        }
    }

    sol[i][j]=0; // Backtrack
    return false;
}

int main(){
    char maze[][6]={
        "0X000",
        "0X0X0",
        "0X0X0",
        "000X0"
    };

    int sol[10][10]={0};

    ratInMazeAdvanced(maze,sol,0,0,4,5); 

    return 0;
}