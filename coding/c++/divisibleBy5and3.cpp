#include<iostream>
using namespace std;

int main(){
int x;
    cout<<"Enter Number:";
    cin>> x;

    if(x%5==0 && x%3==0){
        cout<<"Number is Divisble by both 5 and 3";

    }// we can use both "and" and symbol "&&" for writing the condition 

    else if(x%5==0 && x%3!=0) { cout<<"Number is divisble by 5 only";
    }

    else if(x%3==0 && x%5!=0){
        cout<<"Number is Divisble by 3 only";
    }

    else{
        cout<<"Number is neither divisble by 5 nor by 3";
    }
    return 0;
}