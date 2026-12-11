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

void rotateArrRight(vector<int> &arr, int k){
  int n = arr.size();
  if(k>n){
    k = k%n;
  }

  int last;

  for(int j=1; j<=k; j++){
    last = arr[n-1];
    for(int i=n-1; i>0; i--){
      arr[i] = arr[i-1];
    }
    arr[0] = last;
  }
}

int main(){

  int n;
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//1, 2, 3, 4, 5   ->  // 4, 5, 1, 2, 3

  int k;
  cout<<"Enter k: ";
  cin>>k;
 
  inputElement(arr);
  rotateArrRight(arr, k);
  printArr(arr);
  return 0;
}
//Time taken: 7min 56 sec
//TC: o(n) and SC: o(d) where d is postive ddigits in array