#include<iostream>
using namespace std;

int main(){
int x;
    cout<<"Enter Number:";
    cin>> x;

    if(x>99 && x<1000){
        cout<<"Number entered is three digit";

    }// i can use both "and" and symbol "&&" for writing the condition 

    else { cout<<"Number entered is not a three digit";
    }

    return 0;
}