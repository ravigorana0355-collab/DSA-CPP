#include<iostream>
#include<string>
using namespace std;

class engineering{
    protected:
    int id,branch,student;
    string coll_name;

    public:
    void get_a(){
        cout<<"Enter id:"<<endl;
        cin>>id;
        cout<<"Enter college name:"<<endl;
        cin>>coll_name;
        cout<<"Enter branch"<<endl;
        cin>>branch;
        
    }
};

class cse:public engineering{
    int n_faculty,n_student,n_sub;
    public:
    void get_b(){
        cout<<"No. of faculty"<<endl;
        cin>>n_faculty;
        cout<<"no. of student"<<endl;
        cin>>n_student;
        cout<<"No. of subject:"<<endl;
        cin>>n_sub;

    }
    
};

class me:public engineering{
    int m_faculty,m_student,m_sub;

    public:
    void get_c(){
        cout<<"Enter no of faculty:"<<endl;
        cin>>m_faculty;
        cout<<"Enter no of student:"<<endl;
        cin>>m_student;
        cout<<"Enter no of subject:"<<endl;
        cin>>m_sub;
    }

};

int main(){
    cse p1;
    me p2;
    p1.get_a();
    p1.get_b();
    p2.get_a();
    p2.get_c();
}