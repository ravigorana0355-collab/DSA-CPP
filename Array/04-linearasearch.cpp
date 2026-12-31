#include<iostream>
#include<climits>
#include<string>
using namespace std;

bool Search(int arr[], int key, int size){
    
    for(int i=0;i<size;i++){
        if(arr[i]==key){
            return 1;
            
        }
        

        
    }
    return 0;
    

    
}

int main(){
    int arr[10] = {10, 4, 5, 23, -9, 1, 7, 11, -21};
    int key;
    cout<<"Enter the key:"<<endl;
    cin>>key;
    
    bool found=Search(arr,key,10);

    if(found){
        cout<<"Key is found at"<<<<endl;

    }
    else{
        cout<<"Key is not found"<<endl;
    }
    

    


    
}