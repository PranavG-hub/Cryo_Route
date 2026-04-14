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

void change (Cricketer*c){
//     (*c).runs=31000;
       c->runs=31000;

 }

int main(){
    Cricketer c1("Virat Kohli",30000);
    cout<<c1.runs<<endl;
    change(&c1);
    cout<<c1.runs<<endl;
    // Cricketer c2("Rohit Sharma",20000);

    // Cricketer* p1= &c1;
    // cout<<(*p1).runs<<endl;
    // (*p1).runs=31000;
    // cout<<(*p1).runs<<endl;




    

}