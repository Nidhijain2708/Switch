#include<iostream>
#include<cstring>
using namespace std;

// Blueprint
class Car{
public:
    // Data members
    char name[100];
    int model;
    int price;
    int seats;

    // Default constructor
    Car(){
        cout<<"Inside Default Constructor\n";
    }

    // functions
    void print(){
        cout<<"Name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Seats: "<<seats<<endl;
    }
};

int main(){
    Car A; // A is an object of class Car
    // A.name[0]='B';
    // A.name[1]='M';
    // A.name[2]='W';
    // A.name[3]='\0';
    strcpy(A.name,"BMW");
    // A.name="BMW";
    A.price=1000;
    A.seats=4;
    A.model=2018;

    // cout<<A.name<<endl;
    // cout<<A.price<<endl;
    // cout<<A.model<<endl;
    // cout<<A.seats<<endl;

    Car B;
    strcpy(B.name,"Audi");
    B.price=500;
    B.seats=2;
    B.model=2020;

    // cout<<B.name<<endl;
    // cout<<B.price<<endl;
    // cout<<B.model<<endl;
    // cout<<B.seats<<endl;

    A.print();
    B.print();

    return 0;
}