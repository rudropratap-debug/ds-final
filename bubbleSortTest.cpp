#include<iostream>

using namespace std;
int main(){
    int size;
    cout<<"Enter size of the array : ";
    cin>>size;

    int arr[size];

    for(int i = 0; i <  size; i++){
        cout<<"Enter element - "<<i<<": ";
        cin>>arr[i];
    }

    int counter = 1;

    for(int j = 0; j  < size; j++){
        for(int i = 0; i < size-j; i++){
            if(arr[i] > arr[j+1]){
                int temp = arr[i];
                arr[i] = arr[j+1];
                arr[j+1] = temp;
            }
        }
        
    }

    cout<<"Sorted array: ";
    for(int i = 0; i < size; i++){
        
        cout<<arr[i]<<" ";
    }
    return 0;
}