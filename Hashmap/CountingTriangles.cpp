#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int countTriangles(vector<pair<int,int>> &points){
    int n=points.size();
    unordered_map<int,int> freq_x;
    unordered_map<int,int> freq_y;

    for(auto p:points){
        freq_x[p.first]++;
        freq_y[p.second]++;
    }

    int count=0;
    for(auto p:points){
        int x=p.first;
        int y=p.second;

        count+=(freq_x[x]-1)*(freq_y[y]-1);
    }

    return count;
}

int main(){
    int n;
    cin>>n;

    vector<pair<int,int>> points;

    for(int i=0;i<n;i++){
        int x,y;
        cin>>x;
        cin>>y;
        points.push_back({x,y});
    }

    cout<<countTriangles(points)<<endl;
    
    return 0;
}