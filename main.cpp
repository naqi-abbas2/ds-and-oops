#include<iostream>
#include<string>
#include<utility>
using namespace std;
struct slot
{
    bool occupied = false;
    int num;
};
struct days
{
    string day;
    slot time[24][60];
};
class course
{
    private:
    int crd_hours;
    string name;
    string code;
    public:
    string prof;
    pair<int , int> dur;
};
class prof : public course
{
    private:
    string name;

};
int main()
{   
    int start_h,start_m,end_h,end_m;
    days week[7];
    week[0].day = "Monday";
    week[1].day = "Tuesday";
    week[2].day = "Wednesday";
    week[3].day = "Thursday";
    week[4].day = "Friday";
    week[5].day = "Saturday";
    week[6].day = "Sunday";

    for(int i=0; i<7; i++)
    {
        //cout<<"day: "<<week[i].day<<endl;
        for(int j=0; j<24; j++)
        {
            int hour = j;
            //cout<<endl<<"hour: "<<hour<<endl; 
            for(int min=0; min<60; min++)
            {
                week[i].time[hour][min].num = min;
                week[i].time[hour][min].occupied = false;
                //cout<<"min: "<<week[i].time[hour][min].num<<" "<<"occupied: "<<week[i].time[hour][min].occupied<<" ";
            }
        }
    }

    
}