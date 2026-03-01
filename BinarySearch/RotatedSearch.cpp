#include<iostream>
#include<vector>
using namespace std;

int rotatedSearch(vector<int> arr,int key){
    int n=arr.size();
    int s=0;
    int e=n-1;
    
    while(s<=e){
        int m=(s+e)/2;
        if(arr[m]==key){
            return m;
        }
        else if(arr[m]>=arr[s]){ // line 1
            if(arr[m]>key and arr[s]<=key){
                e=m-1;
            }
            else{
                s=m+1;
            }
        }
        else{ // line 2
            if(arr[m]<key and arr[e]>=key){
                s=m+1;
            }
            else{
                e=m-1;
            }
        }
    }

    return -1;
}

int main(){
    vector<int> arr={7,8,9,10,1,2,3,4,5,6};
    int key=9;

    cout<<rotatedSearch(arr,key)<<endl;

    return 0;
}