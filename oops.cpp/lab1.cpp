#include<iostream>
using namespace std;

class Cricketer{
    public:
    string name;
    int age;
    int matches_played;
    float salary;

    virtual void display(){
        cout<<"Enter Cricketer name:";
        cin>> name;

        cout<<"Enter age:";
        cin>> age;

        cout<<"No. of matches played:";
        cin>> matches_played;
    }
};

class Batsman:virtual public Cricketer{
    public:
    int runs;
    float batting_average;
    
    float runsScored(){
        cout<<"Enter runs scored:";
        cin>>runs;
    }
    

    float calculateScore(){
        batting_average=(float)runs/matches_played;
        return batting_average;
    }
    float calculateSalary(){
        salary=5000*matches_played+10*runs;
        return salary;
    }
};

class Bowler:virtual public Cricketer{
    public:
    int wickets;
    float bowling_average;

      float wicketstaken(){
        cout<<"Enter no. of wickets taken:";
        cin>>wickets;
    }
    

    float calculateScore(){
        bowling_average= (float)wickets/matches_played;
        return bowling_average;
    }
    
    float calculateSalary(){
        salary=4000*matches_played+50*wickets;
        return salary;
    }
};

class AllRounder: public Batsman,public Bowler{
    public:

         
    float calculateScore(){
        float batting_average=Batsman::calculateScore();
        float bowling_average=Bowler::calculateScore();
        return(batting_average+bowling_average)/2.0;
    }
    float calculateSalary(){
        salary=5500*matches_played+5*runs+40*wickets;
        return salary;
    }
};

int main(){
    Batsman player1;
    Bowler player2;
    AllRounder player3;
    
    player1.display();

    player1.runsScored();
    player1.calculateScore();
    player1.calculateSalary();

    player2.display();
    player2.wicketstaken();
    player2.calculateScore();
    player2.calculateSalary();

    player3.display();
    player3.runsScored();
    player3.wicketstaken();
    player3.wickets;
    player3.calculateScore();
    player3.calculateSalary();

    float totalTeamScore=player1.batting_average+player2.bowling_average+player3.calculateScore();
    float totalTeamSalary=player1.salary+player2.salary+player3.salary;

    cout<<"Combined Team score:"<<totalTeamScore;
    cout<<"Combined Team salary:"<<totalTeamSalary;
    
    
}