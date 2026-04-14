#include<iostream>
using namespace std;

int main(){
int a,b,c;
    cout<<"Enter Ram's age:"; //a represents the age of ram
    cin>> a;
    
    cout<<"Enter Shyam's age:"; //b represents the age of shyam
    cin>> b;

    cout<<"Enter Ajay's age:"; //c represents the age of ajay
    cin>> c;

    if(a<b){
        if(a<c){
            cout<<a<<" is the least age";

        }
        else{
            cout<<c<<"is the least age ";
        }  
    }

    else{
        if(b<c){
            cout<<b<<"is the least age";

        }
        else{
            cout<<c<<"is the least age";
        }
    }
    return 0;
}