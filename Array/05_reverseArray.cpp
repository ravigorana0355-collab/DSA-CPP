#include<iostream>

using namespace std;

void revese(int arr[],int n){
    int start=0;
    int end=n-1;

    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }

    
}

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;

}
int main(){
    int arr[6]={1,6,34,4,-2,-11};
    int crr[5]={3,45,6,2,4};

    revese(arr,6);
    revese(crr,5);
    printArray(arr,6);
    printArray(crr,5);

    cout<<"done";
    return 0;
    
}