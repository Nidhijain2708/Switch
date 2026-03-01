#include<iostream>
#include<vector>
#include<set>
using namespace std;

class Point{
public:
    int x;
    int y;

    Point(){

    }

    Point(int x,int y){
        this->x=x;
        this->y=y;
    }
};

class customCompare{
public:
    bool operator()(const Point a,const Point b){
        if(a.x==b.x){
            return a.y<b.y;
        }
        return a.x<b.x;
    }
};

int count_rectangles(vector<Point> points){
    int n=points.size();
    set<Point,customCompare> s;

    for(int i=0;i<n;i++){
        s.insert(points[i]);
    }

    int ans=0;

    for(auto it=s.begin();it!=prev(s.end());it++){
        for(auto itr=next(it);itr!=s.end();itr++){
            Point p1=*it;
            Point p2=*itr;
            if(p1.x==p2.x or p1.y==p2.y){
                continue;
            }
            if(s.find({p2.x,p1.y})!=s.end()){
                if(s.find({p1.x,p2.y})!=s.end()){
                    ans++;
                }
            }
        }
    }
    return ans/2;
}

int main(){
    int n;
    int x;
    int y;
    vector<Point> points;

    cin>>n;

    for(int i=0;i<n;i++){
        cin>>x>>y;
        points.push_back(Point(x,y));
    }

    cout<<count_rectangles(points)<<endl;
    
    return 0;
}