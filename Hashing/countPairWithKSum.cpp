#include<iostream>
#include<map>
using namespace std;

int main(){
  int n, k;
  cout<<"Enter Size: ";
  cin>>n;//5
  cout<<"Enter k: ";
  cin>>k;//4
  int arr[n];//1, 2, 2, 3, 3 
  cout<<"enter each element: ";
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }

  map<int, int> element;
  int count = 0;

  for(int i=0; i<n; i++){
    element[arr[i]]++;
  }

  int prev = 0;
  for(int i=0; i<n; i++){
    if(element.find(k-arr[i])!=element.end() && prev!=k-arr[i]){
      count++;
      prev = k-arr[i];
    }
  }

  cout<<count;

  return 0;
}
//Time taken 17 min
//TC: o(n) & o(d) where d is unique numebr in array