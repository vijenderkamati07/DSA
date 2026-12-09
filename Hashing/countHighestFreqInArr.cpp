#include<iostream>
#include<map>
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

  map<int, int> freq;

  for(int i=0; i<n; i++){
    freq[arr[i]]++;
  }

  int max = arr[0], maxFreq=0;

  for(int i=0; i<n; i++){
    if(freq[arr[i]]>maxFreq){
      maxFreq = freq[arr[i]];
      max = arr[i];
    }
  }

  cout<<max;

  return 0;
}
//Time taken 6min 40sec
//TC: o(n) & SC: o(d) where d is unique digits/numbers in input array