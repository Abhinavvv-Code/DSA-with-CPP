// Problem: Rotate Array by K Positions
// Given an array of n integers, rotate the array
// by k positions.

#include<iostream>
using namespace std;

int main(){
    int n,k;
    int temp;

    cout<<"Enter the total number of elements: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the elements in array: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    cout<<"Enter how much you want to rotate the array : ";
    cin>>k;

    k=k%n;

    for(int i = 0 ; i<k ; i++){
            temp=arr[0];
        for(int j=0 ; j<n-1 ; j++){
            arr[j]=arr[j+1];
        }
        arr[n-1]=temp;
    }
    
    cout<<"Shifted Array is : ";
    for (int i = 0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
