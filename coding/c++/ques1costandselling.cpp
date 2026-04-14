#include<iostream>
using namespace std;
int main(){

int x,y;
cout << "Enter cost price:";
cin >> x;

cout << "Enter Selling price:";
cin >> y;
if(x>y){
    cout << "The person has incurred loss:"<< x-y;
}
else if(y>x){
    cout << "The person has made profit:"<< y-x;

}
else{
    cout << "No profit no loss";
}

return 0;
}