#include<iostream>
using namespace std;

int main(){
int a,b,c;
    cout<<"Enter First side a:";
    cin>> a;
    
    cout<<"Enter Second side b:";
    cin>> b;

    cout<<"Enter Third side c:";
    cin>> c;

    if((a+b)>c && (b+c)>a &&  (a+c)>b){
        cout<<"It can form triangle";
    }

    else{
        cout<<"Not a traingle";
    }
    return 0;
}