#include<iostream>
#include<sstream>
#include<vector>
#include<cstring>
using namespace std;

string simplifyPath(string path){
    istringstream iss(path);
    string token;
    vector<string> tokens;
    vector<string> st;

    if(path[0]=='/'){
        // it is absolute path
        st.push_back("");
    }

    while(getline(iss,token,'/')){
        if(token=="" || token=="."){
            continue;
        }
        else{
            tokens.push_back(token);
        }
    }

    int n=tokens.size();
    for(int i=0;i<n;i++){
        if(tokens[i]==".."){
            if(st.size()==0 || st[st.size()-1]==".."){
                st.push_back("..");
            }
            else{
                if(st.size()>1){
                    st.pop_back();
                }
            }
        }
        else{
            st.push_back(tokens[i]);
        }
    }

    vector<string> out;
    while(!st.empty()){
        out.push_back(st[st.size()-1]);
        st.pop_back();
    }
    
    ostringstream oss;
    int i=0;
    while(i<out.size()){
        if(i!=0){
            oss<<'/';
        }
        oss<<out[out.size()-i-1];
        i++;
    }

    return oss.str();
}

int main(){
    string path = "/../x/y/../z/././w/a///../../c/./";
	//  Output :  /x/z/c

    cout<<simplifyPath(path)<<endl;
    
    return 0;
}