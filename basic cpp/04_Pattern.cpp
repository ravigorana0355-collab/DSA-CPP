#include<iostream>
using namespace std;


void pattern2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";

        }
        cout<<endl;
    }
}

void pattern4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    
}

void pattern5(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}
void pattern6(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<(n-i-1);j++){
            cout<<" ";
        }
        for(int j=0;j<(2*i+1);j++){
            cout<<"*";
        }
           
        for(int j=0;j<(n-i-1);j++){
            cout<<" ";        
                    
        }
            
        
    cout<<endl;   
    }
    
}

void pattern7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        for(int j=0;j<(2*n)-(i*2+1);j++){
            cout<<"*";
        }
           
        for(int j=0;j<=i;j++){
            cout<<" ";        
                    
        }
            
        
    cout<<endl;   
    }
    
}
void pattern9(int n){
    for(int i=0;i<n;i++){
       
        for(int j=0;j<(n-i-1);j++){
            cout<<" ";
        }
        for(int j=0;j<(2*i+1);j++){
            cout<<"*";
        }
           
        for(int j=0;j<(n-i-1);j++){
            cout<<" ";        
                    
        }
            
        
    cout<<endl;   
    }
    
}
void pattern10(int n){
    for(int i=1;i<=(2*n)-1;i++){
        int star = i;
        
        if(i>n){
            star= (2*n)-i;

        }
        for(int j=1;j<=star;j++){
            cout<<"*";
        }
    cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    pattern9(n);
    pattern7(n);

    return 0;

}