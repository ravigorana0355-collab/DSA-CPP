#include<iostream>
using namespace std;
int main(){
    int grade;
    cout<<"Enter marks out of 100: ";
    cin>>grade;
    if(80<=grade<=100){
        cout<<"Grade:A";
    }
    else if(60<=grade<=79){
        cout<<"Grade:B";
    }
    else if(50<=grade<=59){
        cout<<"Grade:C";
    }
    else if(45<=grade<=49){
        cout<<"Grade:D";
    }
    else if(25<=grade<=44){
        cout<<"Grade:E";
    }
    else if(grade<25){
        cout<<"Grade:F";
    }


    return 0;
    
}