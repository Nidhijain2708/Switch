#include<iostream>
#include<stack>
using namespace std;

void pushBottom(stack<int>& s,int topElement){
    // base case
    if(s.empty()){
        s.push(topElement);
        return;
    }

    // recursive case
    int t=s.top();
    s.pop();
    pushBottom(s,topElement);
    s.push(t);
}

void reverseStack(stack<int>& s){
    // base case
    if(s.empty()){
        return;
    }

    // recursive case
    int topElement=s.top();
    s.pop();
    reverseStack(s);
    pushBottom(s,topElement);
}

int main(){
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);

    reverseStack(s);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    return 0;
}