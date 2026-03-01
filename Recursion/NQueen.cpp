#include<iostream>
using namespace std;

bool kyaSafeHai(int b[][5],int n,int i,int j){
    for(int l=0;l<n;l++){
        if(b[i][l] || b[l][j]){
            return false;
        }
    }

    int l=i,m=j;
    while(i>=0 and j<n){
        if(b[i][j]){
            return false;
        }
        i--;
        j++;
    }

    while(l>=0 and m>=0){
        if(b[l][m]){
            return false;
        }
        l--;
        m--;
    }

    return true;
}

bool NQueen(int b[][5],int n,int i){
    // base case
    if(i==n){
        for(int l=0;l<n;l++){
            for(int k=0;k<n;k++){
                b[l][k]==1?cout<<"Q ":cout<<"_ ";
            }
            cout<<endl;
        }
        cout<<endl;
        // return true;
        return false;
    }

    // recursive case
    for(int j=0;j<n;j++){
        if(kyaSafeHai(b,n,i,j)){
            b[i][j]=1;
            bool kyaBaakiHua=NQueen(b,n,i+1);
            if(kyaBaakiHua){
                return true;
            }
            b[i][j]=0; // Backtracking
        }
    }

    return false;
}

int main(){
    int n=4;
    int board[5][5]={0};

    NQueen(board,n,0);

    return 0;
}