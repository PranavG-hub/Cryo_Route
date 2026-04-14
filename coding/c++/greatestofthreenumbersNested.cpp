#include<iostream>
using namespace std;

int main(){
int a,b,c;
    cout<<"Enter First number:";
    cin>> a;
    
    cout<<"Enter Second number:";
    cin>> b;

    cout<<"Enter Third number:";
    cin>> c;

    if(a>b){
        if(a>c){
            cout<<a<<"is greatest";

        }
        else{
            cout<<c<<"is greatest";
        }  
    }

    else{
        if(b>c){
            cout<<b<<"is graetest";

        }
        else{
            cout<<c<<"is greatest";
        }
    }
    return 0;
}