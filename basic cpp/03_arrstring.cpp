#include<iostream>
using namespace std;

// void printname(string name){
//     cout<<"Hey"<< name<<endl;
// }

// int main(){
//     string name;
//     cin>>name;
//     printname(name);

//     string name2;
//     cin>>name2;
//     printname(name2);
    // int i=1;
    // // for(i=0;i<=10;i=i+1){
    // //     cout<<"Smart India Hacathon"<<i;
    // // }

    // // while(i<=5){
    // //     cout<<"Ravi lohar"<<i<<endl;
    // //     
    // do{
    //     cout<<"Unstopable!";
    //     i=i+1;
    // }while(i>30);

//     return 0;
// }

int sum(int num1,int num2){
    int num3=num1+num2;
    return num3;
}

int main(){
    int num1,num2,num3;
    cout<<"Enter num1: "<<endl;
    cin>>num1;
    cout<<"Enter num2: "<<endl;
    cin>>num2;


    int res=sum(num1,num2);
    cout<<"Addition of num1 and num2= "<<res<<endl;

    return 0;




}