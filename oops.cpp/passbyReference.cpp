#include<iostream>
using namespace std;

class Car{
    public:
    
    string name;
    int price;
    int seats;

};

void print(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats;
}

void change(Car& c){
    c.name="Audi";
}
int main(){
    Car c1;
    c1.name="Honda City";
    c1.price=1500000;
    c1.seats=5;

    print(c1);
    change(c1);
    print(c1);



}