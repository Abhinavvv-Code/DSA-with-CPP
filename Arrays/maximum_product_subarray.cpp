// Given an integer array and an integer k, find the maximum product of any contiguous subarray of size k.

#include<iostream>
#include<climits>
using namespace std;

int maximumproduct(int arr[],int n, int k){
    int product;
    int maxproduct=INT_MIN;
    for(int i = 0 ; i<=n-k ; i++){
        product=1;
        for(int j=i; j<i+k ; j++){
            product*=arr[j];
        }
        if(product>maxproduct){
            maxproduct=product;
        }
    }
    return maxproduct;
}

int main(){
    int n,k;
    cout<<"Enter the numbers of elements in the array : ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements in the array : ";
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    cout<<"enter the size of subarray : ";
    cin>>k;
    cout<<"Maximum product of the subarray is : "<<maximumproduct(arr,n,k);
    return 0;
}
