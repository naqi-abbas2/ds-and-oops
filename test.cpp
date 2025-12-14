#include<iostream>
#include<string>
#include<utility>
#include<vector>
#include<map>
using namespace std;
class session
{
    
};
class course
{
    private:
    int crd_hours;
    string name;
    string code;
    public:
    string prof;
    pair<int , int> start;
    pair<int , int> end;
    int set_crdhrs_n_display(int crdhrs)
    {
        crdhrs = crd_hours;
        return  crd_hours;
    }
    string set_n_display_cname(string Name)
    {
        Name = name;
        return name;
    }
    string set_n_display_code(string ccode)
    {
        ccode = code;
        return code;
    }
};
class prof
{
    private:
    string name;
    public:
    map<string,course> courses;
    prof(string name)
    {
        this->name = name;
    }
    string get_name()
    {
        return name;
    }
};
int main()
{
    int prof_num;
    string name;
    cout<<"enter the number of professors: "<<endl;
    cin>>prof_num;
    vector<string> prof_list;
    for(int i=0; i<prof_num; i++)
    {
        cout<<"enter the professor number "<<i+1<<" : "<<endl;
        cin>>name;
        prof_list.push_back(name);
    }
    vector<prof> prof_object;
    for(int j=0; j<prof_num;j++)
    {
        prof_object.push_back(prof(prof_list[j]));
    }
    /*this will print the name of the professor form the memory (form prof object)
    for(int k=0 ; k<prof_num; k++)
    {
        cout<<"prof from object"<<k+1<<" is: "<<endl;
        cout<<prof_object[k].get_name();
        cout<<endl;
    }*/
  // prof_object[0].name
  // asif  edc 510 660......

}