#include<iostream>
using namespace std;
class Student{
    public:
    int rno;
    string name;

    Student(){

    }

    Student(int r,string n , float m){
         name=n;
         rno=r;
         marks=m;
    }

    float getmarks(){    //getter
        return marks;
    }

    void setmarks(float m){
        marks = m;
    }

    private:
    float marks;
};

int main(){
    Student s1(76,"Pranav",90.9);
    cout<<s1.getmarks()<<endl;
    s1.setmarks(98);

}
    