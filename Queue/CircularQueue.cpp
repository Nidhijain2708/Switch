#include<iostream>
using namespace std;

class Queue{
    int* a,n,cs,f,e;
public:
    Queue(int s=5){
        n=s;
        a=new int[n];
        cs=0;
        e=n-1;
        f=0;
    }

    void push(int d){
        if(cs==n){
            cout<<"Overflow\n";
            return;
        }
        e=(e+1)%n;
        a[e]=d;
        cs++;
    }

    void pop(){
        if(cs==0){
            cout<<"Underflow\n";
            return;
        }
        f=(f+1)%n;
        cs--;
    }

    int front(){
        return a[f];
    }

    bool empty(){
        return cs==0;
    }

    int size(){
        return cs;
    }
};

int main(){
    Queue q(6);

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.pop();
    q.push(7);

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;

    return 0;
}