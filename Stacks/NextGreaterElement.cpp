#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> nextGreaterElement(vector<int> arr){
    int n=arr.size();
    stack<int> st;
    vector<int> ans(n,0);
    for(int i=2*n-1;i>=0;i--){
        while(!st.empty() and st.top()<=arr[i%n]){
            st.pop();
        }
        if(i<n){
            ans[i]=st.empty()?-1:st.top();
        }
        st.push(arr[i%n]);
    }
    return ans;
}

int main(){
    vector<int> arr{1,2,1,8,12,6,5,10};
    
    vector<int> ans=nextGreaterElement(arr);

    for(int val:ans){
        cout<<val<<" ";
    }
    cout<<endl;
    
    return 0;
}