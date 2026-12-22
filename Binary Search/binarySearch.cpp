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
                            
int search(vector<int>& nums, int tar) {
      int low = 0, high = nums.size()-1;

      while(low<=high){
          int mid = low + (high - low)/2;
          if(nums[mid]==tar){
              return mid;
          }else if(nums[mid]<tar){
              low = mid+1;
          }else{
              high = mid-1;
          }
      }
      return -1;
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
  int output = search(arr, target);
  cout<<"Ouput is : "<<output;
  return 0;
}

//time taken: 02 min 45 sec
//TC: O(log n) and SC: O(1)