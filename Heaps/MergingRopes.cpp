#include<iostream>
#include<queue>
using namespace std;

int mergingRopes(int* ropes,int n){
    priority_queue<int,vector<int>,greater<int>> pq(ropes,ropes+n);
    int cost=0;

    while(pq.size()>1){
        int A=pq.top();
        pq.pop();
        int B=pq.top();
        pq.pop();
        cost+=A+B;
        pq.push(A+B);
    }

    return cost;
}

int main(){
    int ropes[]={4,2,7,6};
    int n=4;

    cout<<mergingRopes(ropes,n)<<endl;
    
    return 0;
}