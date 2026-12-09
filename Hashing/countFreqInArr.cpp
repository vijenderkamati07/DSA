#include<iostream>
#include<map>
using namespace std;


int main(){
  int n;
  cout<<"Enter Size: ";
  cin>>n;//7
  int arr[n];//4 2 4 3 2 4 3
  cout<<"enter each element: ";
  for(int i=0; i<n; i++){
    cin>>arr[i];
  }

  map<int, int> freq;

  for(int i=0; i<n; i++){
    freq[arr[i]]++;
  }

  for(int i=0; i<n; i++){

    if(freq.find(arr[i])!=freq.end()){
      cout<<arr[i]<<" "<<freq[arr[i]]<<endl;
      freq.erase(arr[i]);
    }
    
  }

  return 0;
}
//Time taken 5min 33sec
//TC: o(n) & SC: o(d) where d is unique digits/numbers in input array