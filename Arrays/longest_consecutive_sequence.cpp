// Problem: Longest Consecutive Sequence
// Given an unsorted array of integers, find the length
// of the longest consecutive sequence.

#include<iostream>
using namespace std;

int largestconsecutive(int arr[],int n){
    int count;
    int maxcount=0;
    for(int i = 0 ; i<n ; i++){
        count=1; 
        int num = arr[i];
        for(int j = 0 ; j<n ; j++){
            if(arr[j]==num+1){
                count++;
                num++;
                j=-1;
            }
            if(count>maxcount){
                    maxcount=count;
                }
                
        }
    }
    return maxcount;
}

int main(){
    int n;
    cout<<"Enter the total number of elements: ";
    cin>>n;

    int arr[n];

    cout<<"Enter the elements in array: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }
    cout<<"Largest consecutive number trail in the array is : "<<largestconsecutive(arr,n);
    return 0;
}
