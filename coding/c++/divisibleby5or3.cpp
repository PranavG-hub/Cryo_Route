#include<iostream>
using namespace std;

int main(){
int x;
    cout<<"Enter Number:";
    cin>> x;

    if(x%5==0 || x%3==0){
        cout<<"Number is Divisble by 5 or  3";
    }

    else{
        cout<<"Number is neither Divisble by 5 and 3";
    }
    return 0;
}