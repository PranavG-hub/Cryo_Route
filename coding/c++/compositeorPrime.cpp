#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n : ";
    cin>> n;
    bool flag = true; //true means prime

    for(int i=2 ; i<=n/2; i++){
        if(n%i==0){
            flag = false;
            break; //to get out of the loop
        }
    }
    if(n==1) cout<<"Meither Prime nor composite";
    else if(flag==true)cout<<"Number is prime";
    else cout<<"Number is composite";
}