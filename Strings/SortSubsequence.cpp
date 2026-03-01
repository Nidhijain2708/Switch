#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void subsequence(string s,string out,vector<string> &v){
    // base case
    if(s.size()==0){
        v.push_back(out);
        return;
    }

    // recursive case
    char ch=s[0];
    s=s.substr(1);
    subsequence(s,out,v);
    subsequence(s,out+ch,v);
}

int main(){
    string s="abc";
    string out;
    vector<string> v;

    subsequence(s,out,v);

    sort(v.begin(),v.end());

    for(string s:v){
        cout<<s<<endl;
    }

    return 0;
}