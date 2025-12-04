#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter size of the array : ";
    cin>>size;
    
    int  arr[size];

    for(int i = 0; i < size; i++){
        cout<<"Enter element - "<<i<<": ";
        cin>>arr[i];
    }

    for(int i = 0; i < size - 1; i++){
        int minIndex = i;
            for(int j = i+ 1; j < size; j++){
                if(arr[j] < arr[minIndex]){
                    minIndex = j;
                }
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }

    }
    
    
    cout<<"Sorted array : ";
    for(int i = 0; i < size; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}