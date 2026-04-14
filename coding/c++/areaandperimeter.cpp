#include<iostream>
using namespace std;
int main(){

int l,b,A,P; //A stand for area and P stands for perimeter
cout << "Enter Length of rectangle:";
cin >> l;

cout << "Enter Breadth of rectangle:";
cin >> b;

A=l*b;
P=2*(l+b);
if(A>P){
    cout << "Area is greater than perimeter:";
}
else{
    cout << "Perimeter is greater than area";
}

return 0;
}