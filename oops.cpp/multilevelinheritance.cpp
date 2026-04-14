#include<iostream>
using namespace std;
class Vehicle{
    public:
    int topspeed;
    float mileage;

};

    class Twowheeler : public Vehicle{
        public:
    };
    
     class Fourwheeler : public Vehicle{
        public:
    };
    
     class Scooty : public Twowheeler{
        public:
    };
    
     class Truck : public Fourwheeler{
        public:
    };
    
