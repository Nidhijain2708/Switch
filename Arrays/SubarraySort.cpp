#include<iostream>
#include<vector>
using namespace std;

pair<int,int> subarraySort(vector<int> arr){
    int n=arr.size();
    // find the faulty one
    int smallest=-1;
    int biggest=-1;
    for(int i=1;i<n-1;i++){
        if(arr[i]<arr[i-1] or arr[i]>arr[i+1] or arr[0]>arr[1] or arr[n-1]<arr[n-2]){
            // element isn't in right position
            if(smallest==-1){
                smallest=arr[i];
            }
            else{
                smallest=min(smallest,arr[i]);
            }
            if(biggest==-1){
                biggest=arr[i];
            }
            else{
                biggest=max(biggest,arr[i]);
            }
        }
    }

    int i=0;
    while(arr[i]<=smallest){
        i++;
    }
    int small_indx=i;
    i=n-1;
    while(arr[i]>=biggest){
        i--;
    }
    int big_indx=i;

    return {small_indx,big_indx};
}

int main(){
    vector<int> arr = {1, 2, 3, 4, 5, 8, 6, 7, 9, 10, 11};
    auto p=subarraySort(arr);

    cout<<p.first<<", "<<p.second<<endl;

    return 0;
}