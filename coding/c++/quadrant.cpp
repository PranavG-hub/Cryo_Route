#include<iostream>
using namespace std;

int main(){
 int x,y;
 cout<<"Enter x coordinate:";
 cin>> x ;

 cout<<"Enter y coordinate:";
 cin>> y ;

if(x>0 && y>0){
    cout<<"1st Quadrant";
}

 else if(x<0 && y>0){
    cout<<"2nd Quadrant";
}

else if(x<0 && y<0){
    cout<<"3rd Quadrant";
}

else if(x>0 && y<0){
    cout<<"4th Quadrant";
}

else if(x>0 && y==0 || x<0 && y==0){
    cout<<"Lies on x axis";
}

else if(x==0 && y>0 || x==0 && y<0){
    cout<<"Lies on y axis";
}

else{
    cout<<"Lies at origin";
}

    return 0;
}