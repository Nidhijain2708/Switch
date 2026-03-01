#include<iostream>
#include<vector>
using namespace std;

class MinHeap{
    vector<int> h;

    void heapify(int indx){
        int temp=indx;
        int L=temp*2;
        int R=temp*2+1;
        if(L<h.size() and h[L]<h[temp]){
            temp=L;
        }
        if(R<h.size() and h[R]<h[temp]){
            temp=R;
        }
        if(temp!=indx){
            swap(h[indx],h[temp]);
            indx=temp;
            heapify(indx);
        }
    }
public:
    MinHeap(){
        h.push_back(-1);
    }

    void insert(int val){
        h.push_back(val);
        int indx=h.size();
        int c=indx-1;
        int p=c/2;
        while(c>1 and h[c]<h[p]){
            swap(h[c],h[p]);
            c=p;
            p/=2;
        }
    }

    int top(){
        return h[1];
    }

    void pop(){
        int indx=h.size();
        swap(h[indx-1],h[1]);
        h.pop_back();
        heapify(1);
    }

    bool empty(){
        return h.size()==1;
    }
};

int main(){
    MinHeap heap;

    heap.insert(2);
    heap.insert(1);
    heap.insert(5);
    heap.insert(0);

    while(!heap.empty()){
        cout<<heap.top()<<" ";
        heap.pop();
    }
    cout<<endl;

    return 0;
}