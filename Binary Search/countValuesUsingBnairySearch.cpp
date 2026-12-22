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
                            
int countValueEqualOrLess(vector<int> &arr, int tar){ // 1, 2, 4, 6, 7, 8
    int left = 0, right = arr.size()-1;

    while(left<=right){
      int mid = left + (right-left)/2;

      if(arr[mid]>tar){
        right=mid-1;
      }else{
        left = mid + 1;
      }
    }
    return right+1;
}

int main(){

  int n;//5
  cout<<"Enter size: ";
  cin>>n;

  int target;
  cout<<"Enter target: ";
  cin>>target;
  vector<int> arr(n);//5 4 3 2 1 

  inputElement(arr);
  int output = countValueEqualOrLess(arr, target);
  cout<<"Ouput is : "<<output;
  return 0;
}

//time taken: 09 min 30 sec
//TC: O(log n) and SC: O(1)