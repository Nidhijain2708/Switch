#include<iostream>
#include<unordered_map>
using namespace std;

class node{
public:
    char ch;
    unordered_map<char,node*> h;
    bool isTerminal;

    node(char c){
        ch=c;
        isTerminal=false;
    }
};

class Trie{
public:
    node* root;

    Trie(){
        root=new node('\0');
    }

    void addWord(char* word){
        node* temp=root;
        for(int i=0;word[i]!='\0';i++){
            char c=word[i];
            if(!temp->h.count(c)){
                temp->h[c]=new node(c);
            }
            temp=temp->h[c];
        }
        temp->isTerminal=true;
    }

    bool isPresent(char* word){
        node* temp=root;
        for(int i=0;word[i]!='\0';i++){
            char c=word[i];
            if(!temp->h.count(c)){
                return false;
            }
            temp=temp->h[c];
        }
        if(temp->isTerminal){
            return true;
        }
        return false;
    }

    void findAllWords(string &x,node* root){
        if(root->isTerminal){
            cout<<x<<endl;
        }

        for(auto n:root->h){
            x.push_back(n.first);
            findAllWords(x,n.second);
            x.pop_back();
        }
    }

    void autofill(char* word){
        node* temp=root;
        string x;

        for(int i=0;word[i]!='\0';i++){
            char ch=word[i];
            if(!temp->h.count(ch)){
                return;
            }
            x.push_back(ch);
            temp=temp->h[ch];
        }
        findAllWords(x,temp);
    }
};

int main(){
    Trie t;
    t.addWord("Hello");
    t.addWord("Hell");
    t.addWord("Car");
    t.addWord("Card");
    t.addWord("Care");
    t.addWord("Caring");

    // char word[]="Car";
    // if(t.isPresent(word)){
    //     cout<<"Present hai\n";
    // }
    // else{
    //     cout<<"Present nahi hai\n";
    // }

    char word[100];
    t.autofill("Car");

    return 0;
}