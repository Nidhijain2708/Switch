#include<iostream>
#include<queue>
using namespace std;

int main(){
    int freq[26]={0};
    queue<char> q;
    char ch;
    cin>>ch; // initialization

    while(ch!='.'){ // condition check
        // do
        q.push(ch);
        freq[ch-'a']++;
        while(!q.empty()){
            char f=q.front();
            if(freq[f-'a']!=1){
                q.pop();
            }
            else{
                cout<<f<<" ";
                break;
            }
        }
        if(q.empty()){
            cout<<"-1 ";
        }

        cin>>ch; // updation
    }

    return 0;
}