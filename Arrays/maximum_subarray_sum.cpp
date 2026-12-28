// Problem: Maximum Sum Subarray of Size K
// Find the maximum sum of any contiguous subarray of size k.

#include<iostream>
using namespace std;

int maxsumarray(int arr[], int n, int k){
    int sum, max = 0;
    for(int i = 0; i < k; i++){
        max += arr[i];
    }
    for(int i = 0; i <= n-k; i++){
        sum = 0;
        for(int j = i; j < i+k; j++){
            sum += arr[j];
        }
        if(sum > max){
            max = sum;
        }
    }
    return max;
}

int main(){
    int n, k, a;

    cout << "Enter the total number of elements: ";
    cin >> n;

    int arr[100];
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << "Enter the value of k: ";
    cin >> k;
  
    a = maxsumarray(arr, n, k);
    cout << "Maximum sum of subarray is: " << a;
    return 0;
}
