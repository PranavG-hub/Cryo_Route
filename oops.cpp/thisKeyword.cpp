#include<iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int runs;

    Cricketer(string name,int runs){
        this->name=name;
        this->runs=runs;

    }
};
void print(Cricketer c){
    cout<<c.name<<" "<<c.runs;
}

int main(){
    Cricketer c1("Virat Kohli",30000);
    Cricketer c2("Rohit Sharma",20000);

    print(c1);
    print(c2);

}