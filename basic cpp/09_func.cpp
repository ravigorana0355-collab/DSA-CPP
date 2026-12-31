#include<iostream>
using namespace std;

// int factorial(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact=fact*i;
//     }
//     return fact;
// }

// int main(){
//     int n,r;
//     cout<<"Enter n:"<<endl;
//     cin>>n;
//     cout<<"Enter r:"<<endl;
//     cin>>r;

//     int numerator,denominator;
//     numerator=factorial(n);
//     denominator=factorial(r)*factorial(n-r);

//     int nCr=numerator/denominator;
//     cout<<"nCr="<<nCr;

//     return 0;

// }

// 1->prime no.
// 0->not a prime no.

bool isprime(int n){
    for(int i=2;i<n;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}

int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;

    if (isprime(n)){
        cout<<"is a prime no."<<endl;
    }
    else{
        cout<<"not a prime no.";
    }

    

}