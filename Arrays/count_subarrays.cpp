// Problem: Count All Subarrays
// Given an array of n integers, find the total number
// of possible non-empty contiguous subarrays.

#include<iostream>
using namespace std;

int main(){
    int n, target, sum;
    int count = 0;

    cout<<"Enter the total number of elements: ";
    cin>>n;

    int arr[100];
    if(n <= 0 || n > 100){
        cout<<"Invalid array size";
        return 0;
    }

    cout<<"Enter the elements in array: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    cout<<"Enter the target sum: ";
    cin>>target;

    for(int i = 0; i < n; i++){
        sum = 0;
        for(int j = i; j < n; j++){
            sum += arr[j];

            if(sum == target){
                count++;
            }
        }
    }
    cout<<"Total subarrays having target sum: "<<count;
    return 0;
}
