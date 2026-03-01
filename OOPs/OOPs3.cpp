#include<iostream>
#include<cstring>
using namespace std;

class Car{
private:
    int price;
public:
    // Data members
    // char name[100];
    char* name;
    // int price;
    int seats;
    int model;
    static int cnt;
    const int tyres;

    // Default constructor
    Car():tyres(4){
        cout<<"Inside default constructor\n";
        name=NULL;
        cnt++;
    }

    // Parameterized constructor
    Car(char* n,int p,int s,int m):tyres(4),model(m),price(p),seats(s){
        cout<<"Inside parameterized constructor\n";
        name=new char[strlen(n)+1];
        strcpy(name,n);
        // price=p;
        // seats=s;
        // model=m;
        cnt++;
    }

    // Copy constructor
    Car(Car &X):tyres(4){
        cout<<"Inside copy constructor\n";
        // name=X.name; // shallow copy
        name=new char[strlen(X.name)+1];
        strcpy(name,X.name);
        price=X.price;
        seats=X.seats;
        model=X.model;
        cnt++;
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
        cnt--;
    }

    // functions
    void print(){
        cout<<"Name: "<<name<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Seats: "<<seats<<endl;
        cout<<"Model: "<<model<<endl;
        cout<<"Tyres: "<<tyres<<endl;
    }

    // SetName
    void SetName(char *n){
        if(name!=NULL){
            delete []name;
        }

        name=new char[strlen(n)+1];
        strcpy(name,n);
    }

    // Operator overloading
    void operator+=(Car X){
        cout<<"Inside += operator overloading: count: "<<cnt<<endl;
        char* oldname=name;
        name=new char[strlen(name)+strlen(X.name)+1];
        strcpy(name,oldname);
        strcat(name,X.name);

        price+=X.price;
        model+=X.model;
        seats+=X.seats;

        delete []oldname;
    }

    // setter for price
    void updatePrice(int p){
        if(p>800 and p<1000){
            price=p;
        }
        else{
            price=900;
        }
    }

    // getter for price
    int getPrice(){
        return price;
    }
};

int Car::cnt=0;

int main(){
    Car A; // A is an object of class car
    // strcpy(A.name,"BMW");
    char name[]="BMW";
    A.SetName(name);
    A.updatePrice(850);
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

    // C.name[0]='T';
    // cout<<"After updating: "<<endl;
    // A.print();
    // C.print();

    A+=B;
    A.print();
    B.print();
    cout<<"Count of Cars: "<<Car::cnt<<endl;

    return 0;
}