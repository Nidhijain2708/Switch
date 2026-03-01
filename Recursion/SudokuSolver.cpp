#include<iostream>
#include<cmath>
using namespace std;

bool isSafe(int mat[9][9],int i,int j,int n,int number){
    for(int k=0;k<n;k++){
        if(mat[i][k]==number || mat[k][j]==number){
            return false;
        }
    }

    int sqrtN=sqrt(n);
    int l=(i/sqrtN)*sqrtN;
    int m=(j/sqrtN)*sqrtN;
    for(int x=l;x<l+sqrtN;x++){
        for(int y=m;y<m+sqrtN;y++){
            if(mat[x][y]==number){
                return false;
            }
        }
    }

    return true;
}

bool sudokuSolver(int mat[9][9],int i,int j,int n){
    if(i==n){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<mat[i][j];
            }
            cout<<endl;
        }
        cout<<endl;
        return true;
    }

    if(j==n){
        return sudokuSolver(mat,i+1,0,n);
    }

    if(mat[i][j]!=0){
        return sudokuSolver(mat,i,j+1,n);
    }

    for(int number=1;number<=n;number++){
        if(isSafe(mat,i,j,n,number)){
            mat[i][j]=number;
            bool kyaBaakiHua=sudokuSolver(mat,i,j+1,n);
            if(kyaBaakiHua){
                return true;
            }
            mat[i][j]=0; // Backtracking
        }
    }

    return false;
}

int main(){
    int mat[9][9]={	{5, 3, 0, 0, 7, 0, 0, 0, 0},
		{6, 0, 0, 1, 9, 5, 0, 0, 0},
		{0, 9, 8, 0, 0, 0, 0, 6, 0},
		{8, 0, 0, 0, 6, 0, 0, 0, 3},
		{4, 0, 0, 8, 0, 3, 0, 0, 1},
		{7, 0, 0, 0, 2, 0, 0, 0, 6},
		{0, 6, 0, 0, 0, 0, 2, 8, 0},
		{0, 0, 0, 4, 1, 9, 0, 0, 5},
		{0, 0, 0, 0, 8, 0, 0, 7, 9}
	};

    sudokuSolver(mat,0,0,9);

    return 0;
}