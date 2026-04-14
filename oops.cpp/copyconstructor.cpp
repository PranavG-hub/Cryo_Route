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

Student(int r){
    rno=r;
}

Student(string s, float g){

    name=s;
    gpa=g;
}

Student(string s, int r, float g){ //parameterized constructor
name=s;
rno=r;
gpa=g;
}

Student(int r, string s,float g){ //parameterized constructor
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

    Student s3(45);

    Student s4("Pranav Garg",6.22);

    Student s5(86,"Ptatto",6.9);

    Student s6 = s1;        //deep copy
    s6.name="Nitin";

    Student s7(s1);         //copy constructor
    s7.rno=45;              //---deep copy


}
