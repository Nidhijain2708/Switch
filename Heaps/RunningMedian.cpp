#include<iostream>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> leftheap;// max heap
    priority_queue<int,vector<int>,greater<int>> rightheap;// min heap
    int d;
    cin>>d;
    cout<<d<<" ";
    leftheap.push(d);

    float med=d;
    cin>>d;
    while(d!=-1){
        if(leftheap.size()==rightheap.size()){
            if(d<med){
                leftheap.push(d);
                med=leftheap.top();
            }
            else{
                rightheap.push(d);
                med=rightheap.top();
            }
        }
        else if(leftheap.size()>rightheap.size()){
            if(d<med){
                rightheap.push(leftheap.top());
                leftheap.pop();
                leftheap.push(d);
            }
            else{
                rightheap.push(d);
            }
            med=(leftheap.top()+rightheap.top())/2.0;
        }
        else{// leftheap.size()<rightheap.size()
            if(d<med){
                leftheap.push(d);
            }
            else{
                leftheap.push(rightheap.top());
                rightheap.pop();
                rightheap.push(d);
            }
            med=(leftheap.top()+rightheap.top())/2.0;
        }

        cout<<med<<" ";
        cin>>d;
    }
    
    return 0;
}