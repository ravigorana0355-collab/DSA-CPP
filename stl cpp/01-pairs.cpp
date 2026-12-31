#include<iostream>
using namespace std;

void explainpairs(){
    pair<int,int> p={1,3};

    cout <<p.first<<" "<<p.second;

    pair<<int, pair<int, int>>p={1,{3,4}};

    cout<<p.first<<" "<<p.second.second<<
    " "<<p.second.first;

    pair<int,int>arr[]={{1,2},{2,4},{5,2}};

    cout<<arr[1].second;

}


int main(){
    cout<<"Data as follows";
    explainpairs();

    return 0;
}