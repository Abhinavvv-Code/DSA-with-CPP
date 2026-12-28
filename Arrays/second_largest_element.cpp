// Problem: Find the second largest distinct element
// in an array without using sorting.

#include<iostream>
using namespace std;

void secondlargest(int arr[], int n){
    int max = arr[0];

    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    int second =max;

    for(int i = 0; i < n; i++){
        if(arr[i] == max){
            continue;
        }
        else if(second == max || arr[i] > second){
            second= arr[i];
        }
    }

    if(second == max){
        cout << "No second largest value";
    }
    else{
        cout << "Second largest element: " <<second;
    }
}

int main(){
    int n;
    cout<<"enter the total number of elements in the array : ";
    cin>>n;

    int arr[n];
    cout<<"enter the elements in the array : ";
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    secondlargest(arr,n);
    return 0; 
}
