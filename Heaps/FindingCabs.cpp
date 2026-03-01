#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

class Car{
public:
    string id;
    int x;
    int y;
    
    Car(string id,int x,int y){
        this->id=id;
        this->x=x;
        this->y=y;
    }
    
    int dist() const{
        return x*x+y*y;
    }
};

// 5 3
// C1 1 1
// C2 3 2
// C3 2 1
// C4 0 1
// C5 1 4

class carCompare{
public:
    bool operator()(Car A,Car B){
        return A.dist()<B.dist();
    }
};

void printKNearestCars(vector<Car> cars,int n,int k){
    priority_queue<Car,vector<Car>,carCompare> pq(cars.begin(),cars.begin()+k);
    
    for(int i=k;i<n;i++){
        if(cars[i].dist()<pq.top().dist()){
            pq.pop();
            pq.push(cars[i]);
        }
    }
    
    vector<Car> output;
    while(!pq.empty()){
        output.push_back(pq.top());
        pq.pop();
    }

    reverse(output.begin(),output.end());

    for(auto o:output){
        cout<<o.id<<endl;
    }
}

int main(){
    int N,K;
    cin>>N>>K;
    
    vector<Car> cars;
    string id;
    int x;
    int y;
    
    for(int i=0;i<N;i++){
        cin>>id>>x>>y;
        Car c(id,x,y);
        cars.push_back(c);
    }
    
    printKNearestCars(cars,N,K);
    
    return 0;
}