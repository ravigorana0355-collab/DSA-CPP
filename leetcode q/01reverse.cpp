#include<iostream>
using namespace std;

int main(){
    int num=123;
    int ans;

    while(num!=0){
        num%10;
        ans=ans*10+num;

        num=num/10;

        


        return ans;

    }
    cout<<ans;
}