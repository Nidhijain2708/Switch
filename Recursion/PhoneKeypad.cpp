#include<iostream>
using namespace std;

char keys[][10]={"","","ABC","DEF","GHI","JKL","MNO","PQRS","TUV","WXYZ"};

void phoneKeypad(char* in,char* out,int i,int j){
    // base case
    if(in[i]=='\0'){
        if(out[j]=='\0'){
            cout<<out<<endl;
            return;
        }
    }

    // recursive case
    int d=in[i]-'0';
    
}

int main(){
    char in[]="23";
    char out[1000];

    phoneKeypad(in,out,0,0);

    return 0;
}