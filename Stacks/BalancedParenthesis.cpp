#include<iostream>
#include<stack>
using namespace std;

bool isBalanced(char* c){
    stack<char> s;

    for(int i=0;c[i]!='\0';i++){
        switch(c[i]){
            case '{':
            case '[':
            case '(':
                s.push(c[i]);
                break;
            case '}':
                if(s.empty() || s.top()!='{'){
                    return false;
                }
                s.pop();
                break;
            case ']':
                if(s.empty() || s.top()!='['){
                    return false;
                }
                s.pop();
                break;
            case ')':
                if(s.empty() || s.top()!='('){
                    return false;
                }
                s.pop();
                break;
        }
    }
    return true;
}

int main(){
    char s[]="{a+[b*(c+d)]}";

    if(isBalanced(s)){
        cout<<"Balanced hai\n";
    }
    else{
        cout<<"Balanced nahi hai\n";
    }

    return 0;
}