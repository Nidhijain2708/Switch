#include<iostream>
using namespace std;

bool ratInMaze(char maze[][5],int sol[100][100],int i,int j,int n,int m){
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
        // return true; // for one solution
        return false; // for all possible solutions
    }

    // recursive case
    sol[i][j]=1; // jaha khade hai usko solution mei include krlo'
    
    // right mei jaane ka try kro
    if(j+1<m and maze[i][j+1]!='X'){
        bool kyaRightSeRaastaMila=ratInMaze(maze,sol,i,j+1,n,m);
        if(kyaRightSeRaastaMila){
            return true;
        }
    }

    // niche ja sakte hai? try kro
    if(i+1<n and maze[i+1][j]!='X'){
        bool kyaNicheSeRaastaMila=ratInMaze(maze,sol,i+1,j,n,m);
        if(kyaNicheSeRaastaMila){
            return true;
        }
    }

    sol[i][j]=0; // Backtracking
    return false;
}

int main(){
    char maze[][5]={
        "0000",
        "00XX",
        "0000",
        "XX00"
    };

    int sol[100][100]={0};

    ratInMaze(maze,sol,0,0,4,4);

    return 0;
}