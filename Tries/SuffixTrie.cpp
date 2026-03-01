#include<iostream>
#include<unordered_map>
using namespace std;

class node{
public:
    char ch;
    unordered_map<char,node*> m;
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
            char c=word[i];
            if(temp->m.count(c)==0){
                node* n=new node(c);
                temp->m[c]=n;
            }
            temp=temp->m[c];
        }
        temp->isTerminal=true;
    }
};

int main(){
    string word="hello";
    Trie t;

    for(int i=0;word[i]!='\0';i++){
        t.insert(word.substr(i));
    }
    
    return 0;
}