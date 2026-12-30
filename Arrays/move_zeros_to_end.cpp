// move zeroes at end of the array

#include<iostream>
using namespace std;

int main(){
    int n, temp;
    cout<<"Enter total number of elements : ";
    cin>>n;

    int arr[n];
    cout<<"Enter elements in the array : ";
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    int a = 0;
    for(int i = 0; i<n; i++){
        if(arr[i] != 0){
            temp = arr[i];
            arr[i] = arr[a];
            arr[a] = temp;
            a++;
        }
    }
    cout<<"Modified array is : ";
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
