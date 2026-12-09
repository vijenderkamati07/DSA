#include<iostream>
using namespace std;

int main(){
  int n;
  cout<<"Enter Size: ";
  cin>>n;
  int arr[n];//7,1,4,5,7
  cout<<"enter each element: ";
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }

  int min = arr[0];
  for(int i=1; i<n; i++){
    if(min>arr[i-1]){
      min = arr[i-1];
    }
    cout<<min<<" ";
  }

  return 0;
}
//Time taken 7min 27sec
//TC: o(n) & SC: o(1)