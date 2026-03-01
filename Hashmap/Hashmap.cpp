#include<iostream>
using namespace std;

class node{
public:
    string key;
    int value;
    node* next;

    node(string k,int v){
        key=k;
        value=v;
        next=NULL;
    }
};

class Hashmap{
private:
    int hashFunction(string key){
        int hash=0;
        int mul=1;
        for(int i=0;key[i]!='\0';i++){
            hash+=(key[i]%ts)*(mul%ts);
            hash%=ts;
            mul*=37;
            mul%=ts;
        }
        return hash%ts;
    }

    void rehash(){
        node** oldh=h;
        int oldts=ts;
        h=new node*[2*ts];
        ts=2*ts;
        cs=0;
        for(int i=0;i<ts;i++){
            h[i]=NULL;
        }
        for(int i=0;i<oldts;i++){
            node* head=oldh[i];
            while(head){
                insert(head->key,head->value);
                head=head->next;
            }
        }
    }
public:
    node** h;
    int ts;
    int cs;

    Hashmap(int s=7){
        h=new node*[s];
        ts=s;
        cs=0;

        for(int i=0;i<ts;i++){
            h[i]=NULL;
        }
    }

    void insert(string k,int v){
        int hashIndx=hashFunction(k);
        node* n=new node(k,v);
        n->next=h[hashIndx];
        h[hashIndx]=n;
        cs++;

        float load_factor=cs/(ts*1.0);
        if(load_factor>0.5){
            rehash();
        }
    }

    void print(){
        for(int i=0;i<ts;i++){
            node* head=h[i];
            cout<<i<<"->";
            while(head){
                cout<<"("<<head->key<<", "<<head->value<<")";
                head=head->next;
            }
            cout<<endl;
        }
    }
};

int main(){
    Hashmap h;
    h.insert("mango",120);
    h.insert("guava",80);
    h.insert("papaya",60);
    h.insert("Kiwi",200);

    h.print();

    return 0;
}