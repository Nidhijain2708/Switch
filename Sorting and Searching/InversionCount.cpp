#include<iostream>
#include<vector>
using namespace std;

int merge(vector<int> &v,int s,int e){
    int m=(s+e)/2;
    int i=s;
    int j=m+1;
    vector<int> temp;

    int cnt=0;
    while(i<=m and j<=e){
        if(v[i]<v[j]){
            temp.push_back(v[i]);
            i++;
        }
        else{
            cnt+=m-i+1;
            temp.push_back(v[j]);
            j++;
        }
    }

    // copy rem elements
    while(i<=m){
        temp.push_back(v[i]);
        i++;
    }

    while(j<=e){
        temp.push_back(v[j]);
        j++;
    }

    int k=0;
    for(int i=s;i<=e;i++){
        v[i]=temp[k++];
    }

    return cnt;
}

int inversionCount(vector<int> &v,int s,int e){
    // base case
    if(s>=e){
        return 0;
    }

    // recursive case
    int m=(s+e)/2;
    int C1=inversionCount(v,s,m);
    int C2=inversionCount(v,m+1,e);
    int CI=merge(v,s,e);
    return C1+C2+CI;
}

int main(){
    vector<int> v{0,5,2,3,1};
    int n=v.size();

    cout<<inversionCount(v,0,n-1)<<endl;

    return 0;
}