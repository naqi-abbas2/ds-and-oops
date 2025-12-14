#include<iostream>
using namespace std;
struct slot
{
    bool occupied = false;
    int num;
};
int main()
{   
    int start_h,start_m,end_h,end_m;
    slot time[24][60];
    for(int i=0; i<24; i++)
    {
        time[i][-1].num = i;
        cout<<endl;
        //cout<<"hour: "<< time[i][-1].num<<"  "<<"occupied: "<<time[i][-1].occupied<<endl;
        //cout<<endl;
        for(int j=0; j<60; j++)
        {
            time[i][j].num = j;
            time[i][j].occupied = false;
            //cout<<"min: "<<time[i][j].num<<" "<<"occupied: "<<time[i][j].occupied<<" ";
        }
    }
    cout<<endl;
    cout<<"enter the start hour and start min of first lecture respectively: "<<endl;
    cin>>start_h>>start_m;
    cout<<"enter the end hour and the end min first lecture respectively: "<<endl;
    cin>>end_h>>end_m;

    //conflict resolution
    if(start_h < 0 || end_h<0 || start_h>24 || end_h > 24 || start_m < 1 || start_m > 60 || end_m < 1 || end_m > 60)
    {
        cout<<"**************************invalid input******************************"<<endl;
        return 0;
    }
    if(start_h>end_h)
    {
        cout<<"**************************invalid input******************************"<<endl;
        return 0;
    }
   for(int i=start_h; i<=end_h; i++)
   {
       time[i][-1].occupied = true;
       cout<<"hour: "<< time[i][-1].num<<"  "<<"occupied: "<<time[i][-1].occupied<<endl;
    /*condition 1:
       this condition handles the starting partial hour */
    if(i==start_h)
       {
       for(int j=start_m; j<60; j++)
       {
           time[i][j].occupied = true;
           cout<<"min: "<<time[i][j].num<<"  "<<"occupied: "<<time[i][j].occupied<<endl;
       }
       }
    /* condition 2:
        this condition handles the complete hours in between*/
    if(i>start_h && i<end_h)
       {
        for(int j=0; j<60; j++)
       {
           time[i][j].occupied = true;
           cout<<"min: "<<time[i][j].num<<"  "<<"occupied: "<<time[i][j].occupied<<endl;
       }
       }
    /* condition 3:
        this condition handles the ending partial hour (end hour)*/
    if (i==end_h)
       {
        for(int j=0; j<=end_m; j++)
       {
           time[i][j].occupied = true;
           cout<<"min: "<<time[i][j].num<<"  "<<"occupied: "<<time[i][j].occupied<<endl;
       }
       }
   }
   int nstart_h,nstart_m,nend_h,nend_m;
   cout<<endl;
    cout<<"enter the start hour and start min of second lecture respectively: "<<endl;
    cin>>nstart_h>>nstart_m;
    cout<<"enter the end hour and the end min second lecture respectively: "<<endl;
    cin>>nend_h>>nend_m;

    if(time[nstart_h][nstart_m].occupied == true || time[nend_h][nend_m].occupied == true)
    {
        cout<<"************************time slot occupied****************************"<<endl;
        return 0;
    }
    else
    {   //goto line 40 (make a function named occupied slot from teh three conditions)
        cout<<"***********************time slot added******************************"<<endl;
        return 0;
    }
    return 0;
}
    