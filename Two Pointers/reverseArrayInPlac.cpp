#include<iostream>
#include<vector>
using namespace std;

void reversArr(vector<int> &arr){
  int st=0, end = arr.size()-1;
  while(st<end){
    swap(arr[st], arr[end]);
    st++; end--;
  }
  return;
}

void printArr(vector<int> &arr){
  for(int i=0; i<arr.size(); i++){
    cout<<arr[i]<<" ";
  }
}

void inputElement(vector<int> &arr){
  cout<<"Enter array elements: ";
  for(int i=0; i<arr.size(); i++){
    cin>>arr[i];
  }
}

int main(){

  int n;
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);

  inputElement(arr);
  reversArr(arr);
  printArr(arr);
  return 0;
}
//Time taken: 7min 30 sec
//TC: o(n) and SC: o(1)