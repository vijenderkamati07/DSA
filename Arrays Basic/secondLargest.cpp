#include<iostream>
#include <climits>
using namespace std;

int secondLargest(int arr[], int n){
  int max = arr[0], second = INT_MIN;
  for(int i=0; i<n; i++){
    if(max<arr[i]){
      second = max;
      max = arr[i];
    }
    if(second<arr[i] && arr[i]<max){
      second = arr[i];
    }
  }

  return second;
}

int main(){
  int n;
  cin>>n;

  int arr[n];
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }
  int second = secondLargest(arr, n);

  second==INT_MIN?cout<<"None":cout<<second;
  return 0;
}

//Time taken 12 min
//TC: o(n), SC:o(1)