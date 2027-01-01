#include<iostream>
using namespace std;

void swapAlternative(int arr[],int size){
    for(int i=0;i<size;i+=2){
        if(i+1 < size){
            swap(arr[i],arr[i+1]);

        }
    }
}

void PrintArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[10]={3,4,7,3,2,6,23,11,24,56};
    int brr[5]={8,9,65,76,45};

    swapAlternative(arr,10);
    swapAlternative(brr,5);

    PrintArray(arr,10);
    cout<<endl;
    PrintArray(brr,5);


    
}





