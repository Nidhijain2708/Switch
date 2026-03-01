#include<iostream>
#include<unordered_map>
using namespace std;

class node{
public:
    char ch;
    unordered_map<char,node*> mp;
    bool isTerminal;

    node(char c){
        ch=c;
        isTerminal=false;
    }
};

class Trie{
    node* root;
public:
    Trie(){
        root=new node('\0');
    }

    void insert(string word){
        node* temp=root;
        for(int i=0;word[i]!='\0';i++){
            if(temp->mp.count(word[i])==0){
                temp->mp[word[i]]=new node(word[i]);
            }
            temp=temp->mp[word[i]];
        }
        temp->isTerminal==true;
    }

    bool findWord(string word){
        node* temp=root;
        for(int i=0;word[i]!='\0';i++){
            if(temp->mp.count(word[i])==0){
                return false;
            }
            temp=temp->mp[word[i]];
        }
        if(temp->isTerminal==true){
            return true;
        }
        return false;
    }
};

int main(){
    string input = "this is a suffix trie";

	string queries[] = {"fix"};

    Trie T;
    
    return 0;
}