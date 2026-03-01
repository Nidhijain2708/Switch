#include<iostream>
#include<queue>
using namespace std;

class Stack{
    queue<int> q1;
    queue<int> q2;
public:
    void push(int d){
        if(q1.empty() and q2.empty()){
            q1.push(d);
        }
        else if(!q1.empty()){
            q1.push(d);
        }
        else{
            q2.push(d);
        }
    }

    int top(){
        if(!q1.empty() and q2.empty()){
            while(q1.size()!=1){
                int t=q1.front();
                q1.pop();
                q2.push(t);
            }
            int t=q1.front();
            q1.pop();
            q2.push(t);
            return t;
        }
        else if(q1.empty() and !q2.empty()){
            while(q2.size()!=1){
                int t=q2.front();
                q2.pop();
                q1.push(t);
            }
            int t=q2.front();
            q2.pop();
            q1.push(t);
            return t;
        }
    }

    int pop(){
        if(!q1.empty() and q2.empty()){
            while(q1.size()!=1){
                int t=q1.front();
                q1.pop();
                q2.push(t);
            }
            q1.pop();
        }
        else if(q1.empty() and !q2.empty()){
            while(q2.size()!=1){
                int t=q2.front();
                q2.pop();
                q1.push(t);
            }
            q2.pop();
        }
    }

    bool empty(){
        return q1.empty() and q2.empty();
    }
};

int main(){
    Stack s;
    
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    return 0;
}