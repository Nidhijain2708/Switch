#include<iostream>
using namespace std;

class Vector{
    int* a;
    int cs;
    int cap;
public:
    Vector(int s=1){
        a=new int[s];
        cs=0;
        cap=s;
    }

    void push_back(int d){
        if(cs==cap){
            int oldcap=cap;
            int* olda=a;
            a=new int[cap*2];
            for(int i=0;i<cs;i++){
                a[i]=olda[i];
            }
            delete []olda;
            cap=oldcap*2;
        }
        a[cs++]=d;
    }

    void pop_back(){
        if(cs>0){
            cs--;
        }
    }

    bool empty(){
        return cs==0;
    }

    int size(){
        return cs;
    }

    int capacity(){
        return cap;
    }

    int operator[](int indx){
        return a[indx];
    }

    void print(){
        for(int i=0;i<cs;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Vector v;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.print();

    v.pop_back();
    v.print();

    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    cout<<v[1]<<endl;

    return 0;
}