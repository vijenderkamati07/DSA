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

void negativePartition(vector<int> &arr){
  vector<int> postivites;
  int pointer = 0;
  for(int i=0; i<arr.size(); i++){
    if(arr[i]>=0){
      postivites.push_back(arr[i]);
    }else{
      arr[pointer++] = arr[i];
    }
  }

  for(int i=0; i<postivites.size(); i++){
    arr[pointer++] = postivites[i]; 
  }
}

int main(){

  int n;//6
  cout<<"Enter size: ";
  cin>>n;
  vector<int> arr(n);//4, -2, 7, -5, 0, -1, 

  inputElement(arr);
  negativePartition(arr);
  printArr(arr);
  return 0;
}
//Time taken: 7min 56 sec
//TC: o(n) and SC: o(d) where d is postive ddigits in array