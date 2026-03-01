#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int longest_band(vector<int> arr){
    int longest_len=1;
    int n=arr.size();
    // 1. create set and initialize it
    unordered_set<int> s;
    for(int i=0;i<n;i++){
        s.insert(arr[i]);
    }
    
    for(int i=0;i<n;i++){
        int x=arr[i];
        // check if parent is present or the element is parent itself
        int parent=x-1;
        if(s.find(parent)==s.end()){
            // parent is not present, the element is the parent itself
            // count the length of the band starting from the element itself
            int next_no=x+1;
            int len=1;
            while(s.find(next_no)!=s.end()){
                next_no+=1;
                len++;
            }
            longest_len=max(longest_len,len);
        }
    }
    return longest_len;
}

int main(){
    vector<int> arr{1, 9, 3, 0, 18, 5, 2, 10, 7, 12, 6};
    cout<<longest_band(arr);

    return 0;
}