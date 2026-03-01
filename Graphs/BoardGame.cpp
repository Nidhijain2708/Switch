#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
using namespace std;

class node{
public:
    char c;
    unordered_map<char,node*> mp;
    string word;
    bool isTerminal;

    node(char ch){
        c=ch;
        word="";
        isTerminal=false;
    }
};

class trie{
public:
    node* root;
    trie(){
        root=new node('\0');
    }

    void addWord(string word){
        node* temp=root;
        for(auto c:word){
            if(temp->mp.count(c)==0){
                temp->mp[c]=new node(c);
            }
            temp=temp->mp[c];
        }
        temp->word=word;
        temp->isTerminal=true;
    }
};

void dfs(char board[3][4],node* Node,int i,int j,vector<vector<bool>> visited,unordered_set<string> &output){
    // base case
    char ch=board[i][j];
    if(Node->mp.count(ch)==0){
        return;
    }

    visited[i][j]=true;
    Node=Node->mp[ch];
    if(Node->isTerminal==true){
        output.insert(Node->word);
    }

    int dx[]={0,1,1,1,0,-1,-1,-1};
    int dy[]={1,1,0,-1,-1,-1,0,1};

    for(int k=0;k<8;k++){
        int ni=i+dx[k];
        int nj=j+dy[k];
        if(ni>=0 and ni<3 and nj>=0 and nj<4 and !visited[ni][nj]){
            dfs(board,Node,ni,nj,visited,output);
        }
    }

    visited[i][j]=false;
    return;
}

int main(){
    string words[]={"SNAKE", "FOR", "QUEZ", "SNACK", "SNACKS", "GO","TUNES","CAT"};
    
    char board[3][4]={{'S', 'E', 'R' ,'T'}, 
                    {'U', 'N', 'K' ,'S'},
                    {'T', 'C', 'A' ,'T'}};

    trie t;
    for(auto w:words){
        t.addWord(w);
    }

    vector<vector<bool>> visited(3,vector<bool>(4,false));
    unordered_set<string> output;

    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            dfs(board,t.root,i,j,visited,output);
        }
    }

    for(auto o:output){
        cout<<o<<endl;
    }
    
    return 0;
}