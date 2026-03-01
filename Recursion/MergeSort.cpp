#include<iostream>
using namespace std;

void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void merge(int* arr,int* b,int* c,int s,int e){
    int m=(s+e)/2;

    int i=s,j=m+1,k=s;
    while(i<=m and j<=e){
        if(b[i]<c[j]){
            arr[k++]=b[i++];
        }
        else{
            arr[k++]=c[j++];
        }
    }

    while(i<=m){
        arr[k++]=b[i++];
    }

    while(j<=e){
        arr[k++]=c[j++];
    }
}

void mergeSort(int *arr,int s,int e){
    // base case
    if(s>=e){
        return;
    }

    // recursive case
    // 3 steps
    // 1. divide
    int b[100]={0};
    int c[100]={0};
    int m=(s+e)/2;
    for(int i=s;i<=m;i++){
        b[i]=arr[i];
    }
    for(int i=m+1;i<=e;i++){
        c[i]=arr[i];
    }

    // 2. sort
    mergeSort(b,s,m);
    mergeSort(c,m+1,e);

    // 3. merge
    merge(arr,b,c,s,e);
}

int main(){
    int arr[]={4,1,2,5,3};
    int n=sizeof(arr)/sizeof(int);

    // print before merge sort
    print(arr,n);

    mergeSort(arr,0,n-1);

    // print after merge sort
    print(arr,n);

    return 0;
}