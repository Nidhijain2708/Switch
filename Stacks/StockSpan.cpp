#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class StockSpan{
public:
    stack<pair<int,int>> st;
    int indx;

    StockSpan(){
        while(!st.empty()){
            st.pop();
        }
        indx=-1;
    }

    int nxt(int val){
        indx++;
        while(!st.empty() and st.top().first<=val){
            st.pop();
        }
        int ans=indx-(st.empty()?-1:st.top().second);
        st.push({val,indx});
        return ans;
    }
};

int main(){
    // vector<int> arr{10,8,12,14,10,15};
    int next;
    cin>>next;
    StockSpan s;
    
    while(next!=-1){
        cout<<s.nxt(next)<<endl;

        cin>>next;
    }

    return 0;
}