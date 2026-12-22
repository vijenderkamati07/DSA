#include<iostream>
#include<vector>
using namespace std;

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

void selectionSort(vector<int> &arr){
  int n = arr.size();//5

  for(int i=0; i<n; i++){
    int minIdx = i;
    for(int j = i; j<n; j++){
      if(arr[minIdx]>arr[j]){
        minIdx = j;
      }
    }
    swap(arr[minIdx], arr[i]);
  }
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//5 4 3 2 1 

  inputElement(arr);
  selectionSort(arr);
  printArr(arr);
  return 0;
}