#include<iostream>
using namespace std;

const int N=51,mod=1e9+7;
long long int a[N][N];

class Mat{
public:
    long long int m[N][N];

    Mat(){
        // constructor
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                m[i][j]=0;
            }
        }
    }

    void eye(){
        // identity matrix
        for(int i=0;i<N;i++){
            m[i][i]=1;
        }
    }

    Mat operator*(Mat a){
        Mat res;
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                for(int k=0;k<N;k++){
                    res.m[i][j]=(res.m[i][j]+((m[i][k]*a.m[k][j])%mod))%mod;
                }
            }
        }
        return res;
    }
};

int main(){
    long long int n,k;
    cin>>n>>k;

    Mat A;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
            A.m[i][j]=a[i][j];
        }
    }

    Mat ans;
    ans.eye();

    while(k){
        if(k&1) ans=ans*A;
        A=A*A;
        k/=2;
    }

    long long int answer=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            answer+=ans.m[i][j];
            answer%=mod;
        }
    }

    cout<<answer<<endl;

    return 0;
}