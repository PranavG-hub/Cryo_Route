#include<iostream>
using namespace std;

class Car{
    public:
    
    string name;
    int price;
    int seats;

    Car(string s, int p, int i ){
        name=s;
        price=p;
        seats=i;
    }

};
void print(Car c){
    cout<<c.name<<c.price<<c.seats;
}




int main(){
    Car c1("Audi",1500000,5);

    print(c1);
    
   


}