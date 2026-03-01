#include<iostream>
using namespace std;

void housing(int* plots,int n,int k){
    int preSum=plots[0];
    int i=0;
    int j=1;

    while(i<j and j<n){
        if(preSum<k){
            preSum+=plots[j];
            j++;
        }

        if(preSum==k){
            cout<<i<<", "<<j-1<<endl;
            preSum+=plots[j];
            j++;
        }

        if(preSum>k){
            preSum-=plots[i];
            i++;
        }
    }
}

int main(){
    int plots[] = { 1 ,3 ,2 ,1 ,4 ,1 ,3 ,2 ,1 ,1};
    int n=sizeof(plots)/sizeof(int);
    int k = 8;

    housing(plots,n,k);

    return 0;
}