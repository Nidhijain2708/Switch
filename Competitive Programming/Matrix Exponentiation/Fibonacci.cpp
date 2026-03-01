#include<iostream>
using namespace std;

const int sz=2;

class Mat{
public:
    int m[sz][sz];

    Mat(){
        for(int i=0;i<sz;i++){
            for(int j=0;j<sz;j++){
                m[i][j]=0;
            }
        }
    }

    void eye(){
        for(int i=0;i<sz;i++){
            m[i][i]=1;
        }
    }

    Mat operator*(Mat a){
        Mat res;
        for(int i=0;i<sz;i++){
            for(int j=0;j<sz;j++){
                for(int k=0;k<sz;k++){
                    res.m[i][j]+=(m[i][k]*a.m[k][j]);
                }
            }
        }
        return res;
    }
};

int main(){
    int n;
    cin>>n;

    if(n<=2){
        return 1;
    }

    Mat T;
    T.m[0][0]=T.m[0][1]=T.m[1][0]=1;

    n-=2;

    Mat ans;
    ans.eye();

    while(n){
        if(n&1) ans=ans*T;
        T=T*T;
        n/=2;
    }

    cout<<ans.m[0][0]+ans.m[0][1]<<endl;
    
    return 0;
}