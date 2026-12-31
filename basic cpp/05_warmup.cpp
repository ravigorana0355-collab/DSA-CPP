#include<iostream>
using namespace std;

int main(){
    int arr[5];
    int i;
    cout<<"Enter arr";
    for(int i=0;i<5;i++){
        cin>>arr[i];

    }
    
    
    for(int i=0;i<=4;i++){
        if(arr[i]==arr[i+1]){
            continue;

        }
        cout<<" "<<arr[i];

        
    }
    // for(int i=0;i<5;i++){
    //     if(arr[0]==arr[1]){
    //         arr[1].pop();
    //     }
    //     else if(arr[0]==arr[2]){
    //         arr[2].pop();
    //     }
    //     else if(arr[0]==arr[3]){
    //         arr[3].pop();
    //     }
    //     else(arr[0]==arr[4]){
    //         arr[4].pop();
    //     }
    //     else(arr[0]==arr[5]){
    //         arr[5].pop();
    //     }
    //     else(arr[1]==arr[2]){
    //         arr[2].pop();
    //     }
    //     else(arr[1]==arr[3]){
    //         arr[3].pop();
    //     }
    //     else(arr[1]==arr[4]){
    //         arr[4].pop();
    //     }
    //     else(arr[1]==arr[5]){
    //         arr[5].pop();
    //     }
    //     else(arr[2]==arr[2]){
    //         arr[2].pop();
    //     }
    //     else(arr[2]==arr[3]){
    //         arr[3].pop();
    //     }
    //     else(arr[2]==arr[4]){
    //         arr[4].pop();
    //     }
    //     else(arr[2]==arr[5]){
    //         arr[5].pop();
    //     }
    //     else(arr[3]==arr[3]){
    //         arr[3].pop();
    //     }
    //     else(arr[4]==arr[4]){
    //         arr[4].pop();
    //     }
    //     else(arr[4]==arr[5]){
    //         arr[5].pop();
    //     }
    //     else(arr[5]==arr[5]){
    //         arr[5].pop();
    //     }
        
    // }
    // return 0;
    return 0;

}