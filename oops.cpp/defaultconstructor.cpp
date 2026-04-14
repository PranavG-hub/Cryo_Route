#include<iostream>
#include<string>
using namespace std;

class Student{
public:
string name;
int rno;
float gpa;

Student(){  //default constructor

}

Student(string s, int r, float g){ //parameterized constructor
name=s;
rno=r;
gpa=g;

}

};
void print(Student s){
    cout<<s.name<<" "<<s.rno<<" "<<s.gpa<<endl;
}

int main(){
    Student s1("Pranav Garg",71,6.22);
    print(s1);
    
    Student s2;
    s2.name="Raghav Garg";
    s2.rno=86;
    s2.gpa=8.6;
    print(s2);



}
