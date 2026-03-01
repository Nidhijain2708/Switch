#include<iostream>
using namespace std;

bool checkSubset(string s1,string s2){
    int i=s1.length()-1;
    int j=s2.length()-1;

    while(i>=0 and j>=0){
        if(s1[i]==s2[j]){
            i--;
            j--;
        }
        else{
            i--;
        }
    }

    if(j==-1){
        return true;
    }
    return false;
}

int main(){
    string s1="coding minutes";
    string s2="cines";

    if(checkSubset(s1,s2)){
        cout<<"Yes subset\n";
    }
    else{
        cout<<"Not a subset\n";
    }

    return 0;
}