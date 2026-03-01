#include<iostream>
#include<vector>
using namespace std;

bool canPlaceBirds(vector<int> nests,int b,int d){
    int birds=1;
    int location=0;
    for(int i=1;i<=nests.size()-1;i++){
        int currentLocation=i;
        if(nests[currentLocation]-nests[location]>=d){
            birds++;
            location=currentLocation;

            if(birds==b){
                return true;
            }
        }
    }
    return false;
}

int distance(vector<int> nests,int b,int range){
    int s=0;
    int e=range;
    int ans=0;

    while(s<=e){
        int m=(s+e)/2;
        if(canPlaceBirds(nests,b,m)){
            ans=m;
            s=m+1;
        }
        else{
            e=m-1;
        }
    }

    return ans;
}

int main(){
    int B = 3;
	vector<int> nests{1,2,4,8,9};
    int n=nests.size();

    int range=nests[n-1]-nests[0];

    cout<<distance(nests,B,range)<<endl;
    
    return 0;
}