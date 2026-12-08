#include<iostream>
using namespace std;

int main(){
  int n;
  cin>>n;
  if(n<0) return 0;

  int arr[n];
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }

  int min = arr[0], max = arr[0]; //i can use INT_MIN and INT_MAX but in vs code it is not supported

  for(int i=0; i<n; i++){
    if(min>arr[i]){
      min = arr[i];
    }

    if(max<arr[i]){
      max = arr[i];
    }
  }
  cout<<min<<" "<<max;
  return 0;
}

//Time taken: 5 min
//TC is o(n) and SC is o(1)