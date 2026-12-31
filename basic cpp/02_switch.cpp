#include<iostream>
using namespace std;
int main(){
    int day_num;
    cout<<"Enter the corresponding day number(1-7): ";
    cin>>day_num;
    switch (day_num)
    {
    case 1:
        cout<<"Day is Monday";
        break;
    case 2:
        cout<<"Day is Tuesday";
        break;
    case 3:
        cout<<"Day is Wednesday";
        break;
    case 4:
        cout<<"Day is Thursday";
        break;
    case 5:
        cout<<"Day is Friday";
        break;
    case 6:
        cout<<"Day is Suturday";
        break;
    case 7:
        cout<<"Day is Sunday";
        break;
    
    default:
        break;
    }
    return 0;
}



