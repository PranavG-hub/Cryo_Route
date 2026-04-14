#include<iostream>
using namespace std;
class Student{
    public:

    string name;
    int roll;
    float cgpa;

};
int main(){
    Student s;
    s.name="Pranav Garg";
    s.roll= 371;
    s.cgpa=6.22;


    cout<<s.name<<" "<<s.roll<<" "<<s.cgpa;
}

