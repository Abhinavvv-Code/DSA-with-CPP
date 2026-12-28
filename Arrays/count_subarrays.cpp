// Problem: Count All Subarrays
// Given an array of n integers, find the total number
// of possible non-empty contiguous subarrays.

#include<iostream>
using namespace std;

int main(){
    int n,target;
    int count=0;

    cout<<"Enter the total number of elements: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the elements in array: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    cout<<"Enter the Target Sum : ";
    cin>>target;

    for(int i = 0 ; i<n ; i++){
        if(arr[i]+arr[i+1]==target){
            count++;
        }
    }
    cout<<"Total consecutive elements having the target sum : "<<count;
    return 0;
}
