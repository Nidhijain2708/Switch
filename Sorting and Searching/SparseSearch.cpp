#include<iostream>
using namespace std;

int sparseSearch(string* arr,int n,string f){
    int s=0;
    int e=n-1;

    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==""){
            int mL=m-1;
            int mR=m+1;
            while(1){
                if(mL<s and mR>e){
                    return -1;
                }
                if(mL>=s and arr[mL]!=""){
                    m=mL;
                    break;
                }
                if(mR<=e and arr[mR]!=""){
                    m=mR;
                    break;
                }
                mL--;
                mR++;
            }
        }
        if(arr[m]==f){
            return m;
        }
        else if(arr[m]<f){
            s=m+1;
        }
        else{
            e=m-1;
        }
    }
    return -1;
}

int main(){
    string arr[] = {"ai", "", "","bat", "","","car","cat","","","dog",""};
    int n = 12;

    string f="bat";

    cout<<sparseSearch(arr,n,f)<<endl;

    return 0;
}