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
                            
vector<int> findfirstAndLastOccerence(vector<int> &arr, int tar){
    int n = arr.size();
    int first = -1, last = -1;

    for(int i=0; i<n; i++){
      if(arr[i]==tar){
        if(first==-1){
          first = i;
        }
        if(first!=-1) {
          last = i;
        }
      }
    }
    if(first==-1 || last==-1){ return {-1, -1};}
    return {first, last};
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;

  int target;
  cout<<"Enter target: ";
  cin>>target;
  vector<int> arr(n);//5 4 3 2 1 

  vector<int> output;

  inputElement(arr);
  output = findfirstAndLastOccerence(arr, target);

  for(int i=0; i<2; i++){
    cout<<output[i]<<" ";
  }
  return 0;
}

//time taken: 14 min
//TC: O(n) and SC: O(1)