#include<iostream>
using namespace std;

class base(){
    protected:
    int a,b;
    public:
    void get(){
        cout<<"Enter the value of a and b:":<<endl;
        cin>>a>>b;
        
    }
}