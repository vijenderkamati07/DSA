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
                            
bool search(vector<int>& nums, int tar) {
      int n = nums.size();
      int left = 0, right = n-1;

      while(left<right){
        int sum = nums[left]+nums[right];
        if(sum==tar){
          return true;
        }else if(sum>tar){
          right--;
        }else{
          left++;
        }
      }
      return false;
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
  search(arr, target)?cout<<"Yes" : cout<<"No";
  return 0;
}

//time taken: 11 min
//TC: O(n) and SC: O(1)