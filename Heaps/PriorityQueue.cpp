#include<iostream>
#include<queue>
using namespace std;

class meraCompare{
public:
    bool operator()(int n1,int n2){
        // return n1<n2; // max heap
        return n1>n2; // min heap
    }
};

int main(){
    // priority_queue<int,vector<int>> p; // max heap
    // priority_queue<int,vector<int>,greater<int>> p; // min heap
    priority_queue<int,vector<int>,meraCompare> p;
    p.push(4);
    p.push(1);
    p.push(3);
    p.push(0);

    while(!p.empty()){
        cout<<p.top()<<" ";
        p.pop();
    }
    cout<<endl;
    
    return 0;
}