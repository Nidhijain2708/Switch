#include<iostream>
#include<queue>
using namespace std;

void printQueue(priority_queue<int,vector<int>,greater<int>> p){
    while(!p.empty()){
        cout<<p.top()<<" ";
        p.pop();
    }
    cout<<endl;
}

int main(){
    int k=3;
    priority_queue<int,vector<int>,greater<int>> minHeap;

    int data;
    cin>>data;

    int i=0;

    while(1){
        if(data==-1){
            printQueue(minHeap);
        }
        else{
            if(i<k){
                minHeap.push(data);
                i++;
            }
            else{
                if(minHeap.top()<data){
                    minHeap.pop();
                    minHeap.push(data);
                }
            }
        }

        cin>>data;
    }

    return 0;
}