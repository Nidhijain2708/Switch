#include<iostream>
#include<stack>
using namespace std;

bool isRedundant(char* s){
    stack<char> st;

    for(int i=0;s[i]!='\0';i++){
        char ch=s[i];
        if(ch!=')'){
            st.push(ch);
        }
        else{
            bool operator_found=false;
            while(!st.empty() and st.top()!='('){
                char t=st.top();
                if(t=='+' || t=='-' || t=='/' || t=='*'){
                    operator_found=true;
                }
                st.pop();
            }
            st.pop();
            if(operator_found==false){
                return true;
            }
        }
    }
    return false;
}

int main(){
    char s[]="(a+b*(c+(d)))";

    if(isRedundant(s)){
        cout<<"Redundant Parenthesis Present\n";
    }
    else{
        cout<<"r\n";
    }

    return 0;
}