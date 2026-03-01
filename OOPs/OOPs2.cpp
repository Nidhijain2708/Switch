#include<iostream>
#include<cstring>
using namespace std;

class Car{
public:
    // Data members
    // char name[100];
    char* name;
    int price;
    int seats;
    int model;

    // Default constructor
    Car(){
        cout<<"Inside default constructor\n";
    }

    // Parameterized constructor
    Car(char* n,int p,int s,int m){
        cout<<"Inside parameterized constructor\n";
        name=new char[strlen(n)+1];
        strcpy(name,n);
        price=p;
        seats=s;
        model=m;
    }

    // Copy constructor
    Car(Car &X){
        cout<<"Inside copy constructor\n";
        // name=X.name; // shallow copy
        name=new char[strlen(X.name)+1];
        strcpy(name,X.name);
        price=X.price;
        seats=X.seats;
        model=X.model;
    }

    // Copy assignment operator
    void operator=(Car &X){
        cout<<"Inside copy assignment operator\n";
        name=new char[strlen(X.name)+1];
        strcpy(name,X.name);
        price=X.price;
        seats=X.seats;
        model=X.model;
    }

    // Destructor
    ~Car(){
        cout<<"Destroying: "<<name<<'\n';
    }

    // functions
    void print(){
        cout<<"Name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Seats: "<<seats<<endl;
        cout<<"Model: "<<model<<endl;
    }

    // SetName
    void SetName(char *n){
        if(name!=NULL){
            delete []name;
        }

        name=new char[strlen(n)+1];
        strcpy(name,n);
    }
};

int main(){
    Car A; // A is an object of class car
    // strcpy(A.name,"BMW");
    char name[]="BMW";
    A.SetName(name);
    A.price=1000;
    A.seats=4;
    A.model=2018;
    A.print();

    char n[]="Audi";
    Car B(n,500,2,2020);
    B.print();

    Car C(A);
    C.print();

    Car D;
    D=B;
    D.print();

    C.name[0]='T';
    cout<<"After updating: "<<endl;
    A.print();
    C.print();

    return 0;
}